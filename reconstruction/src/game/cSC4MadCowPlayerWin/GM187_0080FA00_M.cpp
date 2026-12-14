struct G187S_0080FA00 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual bool vfn_0x38(void* p, int n); };
struct G187Z_0080FA00 {
    char pad_0xad[0x120];
    G187S_0080FA00* s; char pad_0x124[0x1e8 - 0x124];
    int f;
    int Fn();
};
#pragma code_seg(".text$0080FA00")
int G187Z_0080FA00::Fn()
{
    int tmp;
    if (s->vfn_0x38(&tmp, 4) && s->vfn_0x38(&f, 4)) return 1;
    return 0;
}
#pragma code_seg()
