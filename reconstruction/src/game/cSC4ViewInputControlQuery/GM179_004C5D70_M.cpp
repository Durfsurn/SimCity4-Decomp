struct G179_Sv_004C5D70 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual unsigned short Q(int a, int b); };
struct G179_Ho_004C5D70 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual G179_Sv_004C5D70* Get(int n); };
struct G179_P8_004C5D70 { float Conv(float f); };
struct G179_O2_004C5D70 { int pad[2]; G179_P8_004C5D70* p8; };
struct G179_Ob_004C5D70 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void Range(int a, int* lo, int* hi);
    char pad[0x4c]; G179_O2_004C5D70* o2; };
extern G179_Ho_004C5D70* DAT_00b43d9c;
#pragma code_seg(".text$004C5D70")
int G179_F_004C5D70(G179_Ob_004C5D70* o, int a, int b, int* out)
{
 int lo, hi; o->Range(1, &lo, &hi); int v = 0;
if (o->o2->p8) { unsigned short w = DAT_00b43d9c->Get(2)->Q(a, b); G179_O2_004C5D70* q = o->o2; v = (int)q->p8->Conv((float)w); }
 if (v < lo) { *out = -v; return 2; }
 if (v >= hi) { *out = v / 2; return 0; }
 *out = 0; return 1;
}
#pragma code_seg()
