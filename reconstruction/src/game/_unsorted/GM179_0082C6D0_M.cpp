struct G179_R_0082C6D0 { int l, t, r, b; bool Isect(const G179_R_0082C6D0* a, const G179_R_0082C6D0* b); };
struct G179_D_0082C6D0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void Set(const G179_R_0082C6D0* r); };
struct G179_C_0082C6D0 {
    char pad_0xad[0x28]; G179_D_0082C6D0* dev; float fx; float fy; G179_R_0082C6D0 rc34; char pad_0x44[0x64 - 0x44]; G179_R_0082C6D0 rc64; bool b74; bool b75;
    void Clip(const G179_R_0082C6D0* r);
};
#pragma code_seg(".text$0082C6D0")
void G179_C_0082C6D0::Clip(const G179_R_0082C6D0* r)
{
    G179_R_0082C6D0 q = *r;
    int dy = (int)fy;
    int dx = (int)fx;
    q.l += dx;
    q.r += dx;
    q.t += dy;
    q.b += dy;
    rc34.Isect(&rc34, &q);
    if (b74 && !b75) {
        q.Isect(&rc34, &rc64);
        dev->Set(&q);
        return;
    }
    dev->Set(&rc34);
}
#pragma code_seg()
