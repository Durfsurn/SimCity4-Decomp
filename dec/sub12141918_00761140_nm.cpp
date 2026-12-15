extern "C" double __cdecl sqrt(double);
extern "C" double __cdecl acos(double);
#pragma intrinsic(sqrt, acos)

struct tRippleVertex { float x, y, z; unsigned long color; float u, v; };
struct tRippleVertexVector {
    tRippleVertex* first;
    tRippleVertex* last;
    tRippleVertex* end;
    void push_back(const tRippleVertex& vertex);
    unsigned int size() const { return last - first; }
};
struct tRippleNode { tRippleNode* next; tRippleNode* prev; tRippleVertexVector vertices; };
struct tRippleList { tRippleNode* head; void pop_back(); };
struct tShorePoint { float x, z; };
struct cS3DVector2 { float x, z; };
struct tShore {
    tShorePoint* first;
    tShorePoint* last;
    tShorePoint* end;
    tRippleList ripples;
};

extern float* DAT_00b4d548;     // minimum squared distance between strip vertices, per lighting index
extern float* DAT_00b4d59c;     // maximum turn angle, per lighting index
extern float* DAT_00b4d554;     // texture u step, per lighting index
extern float DAT_00b4d508[];    // curve parameter step, per lighting index
extern float DAT_00b0d7c8;      // 1.0f

class cSTEWaterRipple {
public:
    char pad_0x00[0x40];
    int lightingIndex;              // +0x40
    char pad_0x44[4];
    tRippleVertex outer;            // +0x48
    tRippleVertex inner;            // +0x60
    char pad_0x78[0xa4 - 0x78];
    float minX, minZ, maxX, maxZ;   // +0xa4

    void ComputeSplinePoints(tShore& shore, int index, float t);
    void StartNewRipple(tShore& shore, tRippleVertexVector** ripple);
    void PrepareRippleForDisplay(tRippleVertexVector& ripple);
    void CreateRipplesForShore(tShore& shore);
};

#pragma code_seg(".text$00761140")
void cSTEWaterRipple::CreateRipplesForShore(tShore& shore)
{
    int n = 0;
    float t = 0.0f;
    cS3DVector2 lastOuter, lastInner, outerDir, prevOuterDir, innerDir, prevInnerDir;
    prevInnerDir.x = 0.0f;
    prevInnerDir.z = 0.0f;
    prevOuterDir.x = 0.0f;
    prevOuterDir.z = 0.0f;
    int limit = (shore.last - shore.first) - 3;
    tRippleVertexVector* newRipple = 0;
    tRippleVertexVector* ripple = 0;
    bool outerPending = true;
    bool startStrip = true;
    int count = 0;

    while (n < limit) {
        ComputeSplinePoints(shore, n, t);
        {
            float x = inner.x;
            float z = inner.z;
            if (!(x >= minX && x <= maxX && z >= minZ && z <= maxZ))
                goto outside;
        }
        {
            float x = outer.x;
            float z = outer.z;
            if (!(x >= minX && x <= maxX && z >= minZ && z <= maxZ))
                goto outside;
        }
        if (startStrip) {
            StartNewRipple(shore, &newRipple);
            ripple = newRipple;
            inner.u = 0.0f;
            outer.u = 0.0f;
            ripple->push_back(outer);
            ripple->push_back(inner);
            lastOuter.x = outer.x;
            lastOuter.z = outer.z;
            lastInner.x = inner.x;
            lastInner.z = inner.z;
            startStrip = false;
            outerPending = true;
            count = 0;
            goto step;
        }
        if (outerPending) {
            const tRippleVertex& o = outer;
            float dx = lastOuter.x - o.x;
            float dz = lastOuter.z - o.z;
            if (!(dz * dz + dx * dx >= DAT_00b4d548[lightingIndex]))
                goto step;
            float ox = outer.x - lastOuter.x;
            float oz = outer.z - lastOuter.z;
            float inv = DAT_00b0d7c8 / (float)sqrt(oz * oz + ox * ox);
            outerDir.x = inv * ox;
            outerDir.z = inv * oz;
            if (count > 0 && (float)acos(prevOuterDir.z * outerDir.z + prevOuterDir.x * outerDir.x) > DAT_00b4d59c[lightingIndex])
                goto restart;
            ripple->push_back(outer);
            lastOuter.x = outer.x;
            lastOuter.z = outer.z;
            outerPending = false;
            prevOuterDir.x = outerDir.x;
            prevOuterDir.z = outerDir.z;
        }
        {
            const tRippleVertex& o = inner;
            float dx = lastInner.x - o.x;
            float dz = lastInner.z - o.z;
            float d2 = dx * dx;
            d2 += dz * dz;
            if (!(d2 >= DAT_00b4d548[lightingIndex]))
                goto step;
            float ix = inner.x - lastInner.x;
            float iz = inner.z - lastInner.z;
            float inv = DAT_00b0d7c8 / (float)sqrt(iz * iz + ix * ix);
            innerDir.x = inv * ix;
            innerDir.z = inv * iz;
            if (count > 0 && (float)acos(prevInnerDir.z * innerDir.z + prevInnerDir.x * innerDir.x) > DAT_00b4d59c[lightingIndex])
                goto restart;
            ripple->push_back(inner);
            lastInner.z = inner.z;
            lastInner.x = inner.x;
            outer.u = DAT_00b4d554[lightingIndex] + outer.u;
            count++;
            inner.u = DAT_00b4d554[lightingIndex] + inner.u;
            outerPending = true;
            prevInnerDir.x = innerDir.x;
            prevInnerDir.z = innerDir.z;
            if (count <= 1000)
                goto step;
            goto restart;
        }
outside:
        StartNewRipple(shore, &newRipple);
        ripple = newRipple;
restart:
        startStrip = true;
step:
        t += DAT_00b4d508[lightingIndex];
        if (t >= 1.0f) {
            float shifted = (t - 0.5f) + 12582912.0f;
            int whole = *(int*)&shifted + 0xb4c00000;
            if (t == (float)(whole + 1))
                whole = whole + 1;
            n += whole;
            t = t - (float)whole;
        }
    }

    tRippleList& ripples = shore.ripples;
    tRippleNode* head = ripples.head;
    if (head->next != head && head->prev->vertices.size() < 8)
        ripples.pop_back();
    head = ripples.head;
    for (tRippleNode* node = head->next; node != head; node = node->next)
        PrepareRippleForDisplay(node->vertices);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: old best never restarts the strip after a too-sharp turn or after 1000 vertices (restart label skips needNew=true) and only checks the second bounds expression with '== 0' precedence bug
// improves: 00761140
