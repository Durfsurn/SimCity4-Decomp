struct G113R_0082FF20 { virtual void Del(int f); };
struct G113Q_0082FF20 { virtual void q0(); virtual void q1(); virtual void q2(); virtual void q3(); virtual void q4(); virtual void q5(); virtual void q6(); virtual void F1c(unsigned a); };
struct G113Z_0082FF20 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void Release(); };
struct G113S_0082FF20 {
    char pad_0xad0[8]; G113Q_0082FF20 *f08; char pad_0xc[0x75 - 0xc]; char f75; char pad_0x76[0xb0 - 0x76]; G113R_0082FF20 *fb0;
    void Shutdown();
};
#pragma code_seg(".text$0082FF20")
void G113S_0082FF20::Shutdown()
{
    if (fb0) {
        fb0->Del(1);
        fb0 = 0;
    }
    if (f08) {
        if (f75)
            f08->F1c(0x8040);
        if (f08) {
            G113Q_0082FF20 *p = f08;
            f08 = 0;
            ((G113Z_0082FF20 *)p)->Release();
        }
    }
}
#pragma code_seg()
