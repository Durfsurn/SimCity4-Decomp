struct G172L_0080BE90 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual long long GetV(); };
struct G172M_0080BE90 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual G172L_0080BE90* Q2(unsigned id); };
struct G172B_0080BE90 { virtual void vfn_0x0(); virtual void AddRef(); virtual void Release();
 virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual G172M_0080BE90* Q(unsigned id); };
struct G172R_0080BE90 {
    G172B_0080BE90* p;
    void operator=(G172B_0080BE90* n) {
        G172B_0080BE90* o = p;
        if (n != o) {
            if (n) n->AddRef();
            p = n;
            if (o) o->Release();
        }
    }
};
struct G172H_0080BE90 {
    char pad_0xad[0x80]; long long a; float f; char pad_0x8c[0xa0-0x8c]; G172R_0080BE90 svc;
    long long F();
};
extern G172B_0080BE90* DAT_00b43d64;
#pragma code_seg(".text$0080BE90")
long long G172H_0080BE90::F()
{
    if (svc.p == 0) svc = DAT_00b43d64;
    long long v = 0;
    G172M_0080BE90* m = DAT_00b43d64->Q(0x9188f42);
    if (m) {
        G172L_0080BE90* l = m->Q2(0x3110000);
        if (l) v = l->GetV();
    }
    return (long long)((float)v * f + (float)a);
}
#pragma code_seg()
