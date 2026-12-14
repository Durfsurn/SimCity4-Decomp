struct O_0049DC80 { char pad_u1[0xc]; int f; };
struct T_0049DC80;
struct VT_0049DC80 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();  virtual char s28(int,int,int,O_0049DC80*); };
struct T_0049DC80 : VT_0049DC80 {
    char pad_0xad[8]; char flag; char pad_0xd[0x34-0xd]; O_0049DC80 *o;
    char m_0049DC80(int a, int b, int c, O_0049DC80 *d);
};
#pragma code_seg(".text$0049DC80")
char T_0049DC80::m_0049DC80(int a, int b, int c, O_0049DC80 *d)
{
    if (flag) {
        o->f = (int)d;
        return s28(a, b, c, o);
    }
    return 0;
}
#pragma code_seg()
