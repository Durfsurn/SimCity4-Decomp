struct G172P_006EB490 { virtual void vfn_0x0(); };
struct G172R_006EB490 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual G172P_006EB490* M18(); };
struct G172Q_006EB490 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual G172R_006EB490* M0c(); };
void FUN_005fd4b0(void* a, unsigned b, long long* c);
struct G172S_006EB490 {
    char pad_0xad[0x78]; unsigned long long tot;
    char pad_0x80[0x29c-0x80]; G172Q_006EB490** b; G172Q_006EB490** e;
    bool F();
};
#pragma code_seg(".text$006EB490")
bool G172S_006EB490::F()
{
    unsigned sum = 0;
    G172Q_006EB490** p = b; G172Q_006EB490** en = e;
    for (; p != en; p++) {
        G172P_006EB490* x = (*p)->M0c()->M18();
        long long v = 0;
        FUN_005fd4b0(x, 0x9132de8, &v);
        sum += (int)v;
    }
    bool r = tot != sum;
    tot = sum;
    return r;
}
#pragma code_seg()
