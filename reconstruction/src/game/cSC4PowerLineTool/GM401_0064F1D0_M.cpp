struct O_0064F1D0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(int *, int *); };
struct El_0064F1D0 { int w, x, y, z[9]; };
struct W_0064F1D0 { char pad_0xad[0x36c]; El_0064F1D0 *b; El_0064F1D0 *e; bool F(O_0064F1D0 *o); };
#pragma code_seg(".text$0064F1D0")
bool W_0064F1D0::F(O_0064F1D0 *o)
{
    int a;
    if (!o) return false;
    o->vfn_0x20(&a, (int *)&o);
    for (El_0064F1D0 *p = b; p != e; p++) {
        if (p->x == a || p->y == (int)o) return true;
    }
    return false;
}
#pragma code_seg()
