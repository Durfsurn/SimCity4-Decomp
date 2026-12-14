struct G33S_007020a0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void Fr(int); };
struct G33L_007020a0 { char pad_0x0[0x28]; unsigned f_0x28;  int Dec(); };
#pragma code_seg(".text$007020A0")
int G33L_007020a0::Dec()
{
    unsigned &c = f_0x28;
    if (c > 1) return --c;
    ((G33S_007020a0*)((char*)this + 0xc))->Fr(1);
    return 0;
}
#pragma code_seg()
