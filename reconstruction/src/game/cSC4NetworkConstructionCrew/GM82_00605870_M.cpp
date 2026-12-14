struct G82Z_00605870 { virtual void z0(); virtual void z1(); virtual void z2(); virtual void z3(); virtual void z4(); virtual void z5(); virtual void z6(); virtual void z7(); virtual void z8(); virtual void z9(); virtual void z10(); virtual void z11(); virtual void z12(); virtual void z13(); virtual void z14(); virtual void z15(); virtual void z16(); virtual void z17(); virtual void M48(int a, int b); };
struct G82Y_00605870 { virtual void y0(); virtual void y1(); virtual void y2(); virtual void y3(); virtual void y4(); virtual void y5(); virtual void y6(); virtual void y7(); virtual void y8(); virtual void y9(); virtual void y10(); virtual void y11(); virtual void y12(); virtual void y13(); virtual void y14(); virtual void y15(); virtual void y16(); virtual void y17(); virtual void y18(); virtual void y19(); virtual void y20(); virtual void y21(); virtual int Mode(); };
struct G82O_00605870 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void Flag2(unsigned f); virtual void Flag(unsigned f); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual G82Z_00605870 *Sub(); };
extern G82Y_00605870 *DAT_00b43dc4;
void __cdecl G82Mark_00605870(G82O_00605870 *o);
#pragma code_seg(".text$00605870")
void __cdecl G82Mark_00605870(G82O_00605870 *o)
{
    if (o) {
        if (DAT_00b43dc4->Mode() == 1)
            o->Flag(0x4000);
        o->Sub()->M48(1, 1);
        o->Flag2(0x10000000);
    }
}
#pragma code_seg()
