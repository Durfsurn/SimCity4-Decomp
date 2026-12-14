extern const float DAT_00a81054;
struct G45Q { float G_5F4250(float x); };
struct G45P { char pad_0xad[0xc]; char flag; char pad_0xd[0xac - 0xd]; float f_ac; char pad_0xb0[0xe4 - 0xb0]; int f_e4; char pad_0xe8[0x1c0 - 0xe8]; G45Q q; void F(); };
#pragma code_seg(".text$004E4B60")
void G45P::F() {
    f_e4 = 0;
    if (flag) {
        if (f_ac != DAT_00a81054)
            f_e4 = (int)q.G_5F4250(f_ac);
        else
            f_e4 = 0;
    }
}
#pragma code_seg()
