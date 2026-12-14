struct G212_Map_00524E90 {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
    virtual signed char Get(int x, int y);
};
struct G212_Sv_00524E90 {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual char Test(int x, int y, int a, int b);
};
struct G212_Pt_00524E90 { unsigned short x, y; };
extern G212_Sv_00524E90* DAT_00b43cf0;
struct G212_C_00524E90 { static bool __stdcall F(G212_Pt_00524E90* p, int val, int u, unsigned* cnt, unsigned lim, int w, int h, G212_Map_00524E90* m); };
#pragma code_seg(".text$00524E90")
bool __stdcall G212_C_00524E90::F(G212_Pt_00524E90* p, int val, int u, unsigned* cnt, unsigned lim, int w, int h, G212_Map_00524E90* m)
{
if (*cnt < lim && p->x < w && p->y < h && m->Get(p->x, p->y) == val) { char r = DAT_00b43cf0->Test(p->x, p->y, 2, 0); return r ? true : false; } return false;
}
#pragma code_seg()
