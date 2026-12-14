//@@block 00516530
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double __cdecl sqrt(double);
extern "C" double __cdecl fabs(double);
#pragma intrinsic(sqrt, fabs)
extern float g_b227cc_00516530;
extern float g_b09a14_00516530;
struct C2Vec_00516530 { float x, y, z; __forceinline C2Vec_00516530() { x = g_b227cc_00516530; y = g_b227cc_00516530; z = g_b227cc_00516530; } };
struct C2P_00516530 { float x, y, z; };
struct V3_00516530 { float x, y, z; __forceinline V3_00516530() {} __forceinline V3_00516530(float a, float b, float c) : x(a), y(b), z(c) {} };
struct C2Obj_00516530 { V4 V4 virtual void GetPos(C2Vec_00516530* p); };
struct C2Attr_00516530 {
    V4 V1 virtual int GetType(); V1 V1 virtual void Update(); V1 virtual bool IsActive();
    virtual void Pos2(C2Vec_00516530* p); virtual bool HasFlag(int f); V4 V4 V1 virtual void Pos3(C2Vec_00516530* p);
    virtual bool Check(C2Vec_00516530* p, int* id); V4 V4 V1 virtual bool IsOff();
    bool TestAutomataFilter(C2Obj_00516530* o);
    float GetCurrentStrength(void* p, int id);
};
struct C2Node_00516530 { C2Node_00516530* next; C2Node_00516530* prev; C2Attr_00516530* item; };
struct C2List_00516530 { C2Node_00516530* head; };
struct C2Grid_00516530 { C2List_00516530* GetTractByWorldPos(float x, float z); };
struct C2Ctl_00516530 {
    char pad_u1[0x1c]; C2Grid_00516530 grid; char pad_0x1d[0x34 - 0x1d]; char f34[0x55 - 0x34]; char b55;
    C2Attr_00516530* Find(C2Obj_00516530* o, C2P_00516530* out, int* outId, float* outS);
};
#pragma code_seg(".text$00516530")
C2Attr_00516530* C2Ctl_00516530::Find(C2Obj_00516530* o, C2P_00516530* out, int* outId, float* outS)
{
    C2Attr_00516530* best = 0;
    if (b55 != 0 && o != 0)
    {
        C2Vec_00516530 b;
        C2Vec_00516530 a;
        float bestS = 0.0f;
        o->GetPos(&b);
        out->x = 0.0f;
        out->y = 0.0f;
        out->z = 0.0f;
        C2List_00516530* l = grid.GetTractByWorldPos(b.x, b.z);
        for (C2Node_00516530* n = l->head->next; n != l->head; n = n->next)
        {
            C2Attr_00516530* at = n->item;
            int id;
            if (at->IsActive() && !at->IsOff() && at->GetType() == 0x6a1628ba &&
                at->Check(&b, &id) && at->TestAutomataFilter(o))
            {
                float s = at->GetCurrentStrength(f34, id);
                at->Update();
                if (at->HasFlag(0x10))
                {
                    at->Pos3(&a);
                }
                else
                {
                    at->Pos2(&a);
                }
                V3_00516530 d(a.x - b.x, 0.0f, a.z - b.z);
                float inv = g_b09a14_00516530 / (float)sqrt(d.x * d.x + (d.y * d.y + d.z * d.z));
                a.x = d.x * inv;
                a.y = d.y * inv;
                a.z = d.z * inv;
                C2P_00516530 t;
                t.x = a.x * s; t.y = a.y * s; t.z = a.z * s;
                out->x += t.x;
                out->y += t.y;
                out->z += t.z;
                float as = (float)fabs(s);
                if (as > bestS)
                {
                    best = at;
                    *outS = s;
                    *outId = id;
                    bestS = as;
                }
            }
        }
    }
    return best;
}
#pragma code_seg()
// submitted: noratheexplora
