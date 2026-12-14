struct G174_Pt_005DB190 { unsigned x, y; };
struct G174_Vec_005DB190 {
    G174_Pt_005DB190 *b, *e, *c;
    G174_Vec_005DB190() { b = 0; e = 0; c = 0; }
    unsigned size() const { return (unsigned)(e - b); }
};
struct G174_Cv_005DB190 { void Get(G174_Vec_005DB190* v); };
struct G174_Os_005DB190 {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
    virtual void WriteU(unsigned n);
    virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void WriteF(unsigned v);
};
void G174Del_005DB190(void* p);
#pragma code_seg(".text$005DB190")
G174_Os_005DB190* G174Op_005DB190(G174_Os_005DB190* os, G174_Cv_005DB190* cv)
{
    G174_Vec_005DB190 v;
    cv->Get(&v);
    unsigned n = v.size();
    os->WriteU(n);
    for (unsigned i = 0; i < n; i++) {
        os->WriteF(v.b[i].x);
        os->WriteF(v.b[i].y);
    }
    if (v.b) G174Del_005DB190(v.b);
    return os;
}
#pragma code_seg()
