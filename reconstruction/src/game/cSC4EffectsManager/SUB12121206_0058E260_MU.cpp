struct cS3DVector3_0058E260 { float x, y, z; cS3DVector3_0058E260(float a, float b, float c) : x(a), y(b), z(c) {} };
struct cIGZUnknown { virtual bool QueryInterface(unsigned, void**); virtual unsigned AddRef(); virtual unsigned Release(); };
struct cISCPropertyHolder_0058E260 : cIGZUnknown {
    virtual bool HasProperty(unsigned id);  // 0x0c
};
struct cISC4Occupant_0058E260 : cIGZUnknown {
    virtual void v0c_0058E260(); virtual void v10_0058E260(); virtual void v14_0058E260();
    virtual cISCPropertyHolder_0058E260* AsPropertyHolder();     // 0x18
    virtual void v1c_0058E260(); virtual void v20_0058E260(); virtual void v24_0058E260();
    virtual void GetBoundingBox(cS3DVector3_0058E260* mn, cS3DVector3_0058E260* mx);  // 0x28
    virtual void GetOccupiedRect(int* r);               // 0x2c
};
template <class T> struct cRZAutoRefCount {
    T* p;
    ~cRZAutoRefCount() { if (p) p->Release(); }
};
cRZAutoRefCount<cIGZUnknown>* GetInterface_0058E260(cRZAutoRefCount<cIGZUnknown>* out, cISC4Occupant_0058E260* occ, unsigned iid, int);
bool GetPropertyBool_0058E260(cISCPropertyHolder_0058E260* p, unsigned id, bool* out);

#pragma code_seg(".text$0058E260")
static bool IsTrackedOccupant_0058E260(cISC4Occupant_0058E260* occ)
{
    cISCPropertyHolder_0058E260* props = occ->AsPropertyHolder();
    if (!props)
        return false;
    if (props->HasProperty(0x29244db))
        return false;
    if (!props->HasProperty(0x27812821) && !props->HasProperty(0x27812820) && !props->HasProperty(0x27812822)
        && !props->HasProperty(0x27812823) && !props->HasProperty(0x27812824))
        return false;
    bool has;
    {
        cRZAutoRefCount<cIGZUnknown> tmp;
        has = GetInterface_0058E260(&tmp, occ, 0x87dda3a9, 0)->p != 0;
    }
    bool flag;
    if (has || (GetPropertyBool_0058E260(props, 0x8a5e5db8, &flag) && flag))
        return true;
    return false;
}
#pragma code_seg()

struct cISC4OccupantGrid_0058E260 { virtual void vfn_0x0(); virtual void v04_0058E260(); virtual void v08_0058E260(); virtual void v0c_0058E260(); virtual void v10_0058E260();
    virtual void v14_0058E260(); virtual void v18_0058E260(); virtual void v1c_0058E260(); virtual void v20_0058E260(); virtual void v24_0058E260();
    virtual void Mark(int a, int* rect, float h, int b); };
struct BBox_0058E260 { cS3DVector3_0058E260 mn, mx; BBox_0058E260() : mn(1.0f, 1.0f, 1.0f), mx(0.0f, 0.0f, 0.0f) {} };
struct Rect_0058E260 { int x, y, w, h; };
struct cSC4View_0058E260 {
    char pad_0xad0[0x1ae];
    bool m1ae;
    char pad_0x1af[0xd98 - 0x1af];
    cISC4OccupantGrid_0058E260* md98;
    int md9c;
    float mda0;
    void AddOccupant(cISC4Occupant_0058E260* occ);
};
#pragma code_seg(".text$0058E720")
void cSC4View_0058E260::AddOccupant(cISC4Occupant_0058E260* occ)
{
    if (!md98 || m1ae)
        return;
    if (!IsTrackedOccupant_0058E260(occ))
        return;
    BBox_0058E260 b;
    occ->GetBoundingBox(&b.mn, &b.mx);
    float h = b.mx.y - b.mn.y;
    int r[4];
    occ->GetOccupiedRect(r);
    r[2]++;
    r[3]++;
    md98->Mark(1, r, h, 2);
    if (b.mx.y > mda0)
        mda0 = b.mx.y;
}
#pragma code_seg()
// submitted: noratheexplora; model claude
