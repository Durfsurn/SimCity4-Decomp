struct G92O_00546DB0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void V14(unsigned char); virtual void vfn_0x18(); virtual void V1c(int); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void V30(int); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual bool V48();  };
void __cdecl G92F_005D99A0(G92O_00546DB0 *, int);
void __cdecl G92G_005D9FD0(G92O_00546DB0 *, unsigned char);
struct G92X_00546DB0 { char pad_u1[0x268]; int f268; int f26c; unsigned char f270; unsigned char f271; bool Base_00544650(G92O_00546DB0 *); bool W(G92O_00546DB0 *s); };
#pragma code_seg(".text$00546DB0")
bool G92X_00546DB0::W(G92O_00546DB0 *s)
{
    s->V1c(2);
    if (Base_00544650(s)) {
        G92F_005D99A0(s, f268);
        s->V30(f26c);
        s->V14(f270);
        G92G_005D9FD0(s, f271);
    }
    return !s->V48();
}
#pragma code_seg()
