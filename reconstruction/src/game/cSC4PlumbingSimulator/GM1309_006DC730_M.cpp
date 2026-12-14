//@@block 006DC730
void __cdecl FUN_0090cf63(void *);
struct L5650a0_006DC730 { ~L5650a0_006DC730(); };
struct M6dc2c0_006DC730 { ~M6dc2c0_006DC730(); };
struct R_006DC730 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct RP_006DC730 { R_006DC730 *p; __forceinline ~RP_006DC730() { if (p) p->Release(); } };
struct FP_006DC730 { void *p; __forceinline ~FP_006DC730() { if (p) FUN_0090cf63(p); } };
extern char PTR_FUN_00ab2228, PTR_FUN_00ab2214, PTR_FUN_00ab21fc;
struct C_006DC730 {
    void *vp0, *vp4, *vp8;
    char pad_0xc[0x38 - 0xc];
    M6dc2c0_006DC730 m38;
    char pad_0xad38[0x60 - 0x38 - 1];
    M6dc2c0_006DC730 m60;
    char pad_0xad60[0xa4 - 0x60 - 1];
    RP_006DC730 ra4;
    char pad_0xa8[0xbc - 0xa8];
    L5650a0_006DC730 lbc;
    char pad_0xadbc[0x150 - 0xbc - 1];
    FP_006DC730 p150;
    char pad_0x154[0x160 - 0x154];
    FP_006DC730 p160;
    char pad_0x164[0x170 - 0x164];
    L5650a0_006DC730 l170;
    char pad_0xad170[0x1a0 - 0x170 - 1];
    FP_006DC730 p1a0;
    char pad_0x1a4[0x1b0 - 0x1a4];
    FP_006DC730 p1b0;
    ~C_006DC730();
};
#pragma code_seg(".text$006DC730")
C_006DC730::~C_006DC730()
{
    vp0 = &PTR_FUN_00ab2228;
    vp4 = &PTR_FUN_00ab2214;
    vp8 = &PTR_FUN_00ab21fc;
}
#pragma code_seg()



