struct M61F560_0061F560 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual unsigned Type(); };
struct H61F560_0061F560 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual bool Handle(int); };
struct T61F560_0061F560 { char pad_0xad[0xc]; int f; bool Msg(M61F560_0061F560 *m); };
#pragma code_seg(".text$0061F560")
bool T61F560_0061F560::Msg(M61F560_0061F560 *m)
{
    if (m->Type() == 0xc772bf98)
        return ((H61F560_0061F560 *)((char *)m - 4))->Handle(f);
    return false;
}
#pragma code_seg()
