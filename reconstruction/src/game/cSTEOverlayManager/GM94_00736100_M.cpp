struct G94M_00736100 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual unsigned Type(); };
struct G94A_00736100 { char pad_u1[0x1fc]; int a; };
struct G94B_00736100 { char pad_u2[0xbc]; int b; };
struct G94C_00736100 { char pad_u3[0x37c]; char c; };
struct G94G_00736100 { char pad_u4[0xc]; G94C_00736100 *c; char q[8]; void *x; };
struct G94X_00736100 { void *vt; int f4; int f8; int fc; char f10; bool DoMessage(G94M_00736100 *m); };
extern char DAT_00b43cc4[];
#pragma code_seg(".text$00736100")
bool G94X_00736100::DoMessage(G94M_00736100 *m)
{
    if (m->Type() == 0xc9f775bb) {
        char *g = *(char**)DAT_00b43cc4;
        f8 = *(int*)(*(char**)(g + 0x18) + 0x1fc);
        fc = *(int*)(*(char**)(g + 0x18) + 0xbc);
        f10 = *(char*)(*(char**)(g + 0xc) + 0x37c);
    }
    return true;
}
#pragma code_seg()
