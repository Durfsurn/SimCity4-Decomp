struct G140F_Obj_006C3F80;
struct G140F_Obj_006C3F80 { virtual void x0(); virtual void x1(); virtual void x2(); virtual void x3(); virtual int v10(); virtual void x5(); virtual void x6(); virtual void x7(); virtual void x8(); virtual int v24(int,int,int); virtual void x10(); virtual void x11(); virtual unsigned v30(); };
struct G140F_Dev_006C3F80 { virtual void x0(); virtual void x1(); virtual void x2(); virtual void x3(); virtual void vfn_0x10(); virtual void x5(); virtual void x6(); virtual void x7(); virtual void x8(); virtual void vfn_0x24(); virtual void x10(); virtual void x11(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual G140F_Obj_006C3F80* v_cc(G140F_Obj_006C3F80*); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void v_d8(G140F_Obj_006C3F80*,int); virtual void v_dc(G140F_Obj_006C3F80*,int,int,int,int); void Helper_006C3F30(G140F_Obj_006C3F80*);};
struct G140F_Dev2_006C3F80 : G140F_Dev_006C3F80 { void UpdateLotFoundation_006C3F80(G140F_Obj_006C3F80 *o); };
#pragma code_seg(".text$006C3F80")
void G140F_Dev2_006C3F80::UpdateLotFoundation_006C3F80(G140F_Obj_006C3F80 *o)
{
    if (o->v30() & 3) {
        G140F_Obj_006C3F80 *r = v_cc(o);
        if (r) {
            int t = r->v10();
            Helper_006C3F30(o);
            v_dc(o, t, 1, 0, 0);
        } else {
            v_d8(o, o->v24(1, 0, 0));
        }
    }
}
#pragma code_seg()
