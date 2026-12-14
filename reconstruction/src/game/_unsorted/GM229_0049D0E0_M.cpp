typedef unsigned int u32;
struct G229K_Sa_0049D0E0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual int Create(u32 clsid, u32 iid, void *out); };
struct G229K_Sb_0049D0E0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void *Alloc(int n); virtual void Free(void *p); };
struct G229K_Hold_0049D0E0 { G229K_Sb_0049D0E0 *p; void F00411870(); };
G229K_Sa_0049D0E0 *__cdecl G229K_Get_008793EC();
extern G229K_Sb_0049D0E0 *DAT_00b207e4;
struct G229K_Node_0049D0E0 { G229K_Node_0049D0E0 *next, *prev; };
struct G229K_List_0049D0E0 { G229K_Node_0049D0E0 *h; void Dtor_00413FE0(); };
struct G229K_Pt_0049D0E0 { int x, y; };
struct G229K_Rect_0049D0E0 { int a, b, c, d; };
struct G229K_Grid_0049D0E0 {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();  virtual void Query(G229K_List_0049D0E0* l, G229K_Pt_0049D0E0* p1, G229K_Pt_0049D0E0* p2, int f, int one);
    virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();  virtual void vfn_0xc0(G229K_List_0049D0E0* l);
};
struct G229K_Obl_0049D0E0 {
    char pad_0xad[0x2c]; int f2c; G229K_Grid_0049D0E0* grid;
    char Occ_0049D0E0(const G229K_Rect_0049D0E0* r);
};
#pragma code_seg(".text$0049D0E0")
char G229K_Obl_0049D0E0::Occ_0049D0E0(const G229K_Rect_0049D0E0* r)
{
    G229K_List_0049D0E0 l;
    l.h = 0;
    if (DAT_00b207e4 == 0) {
        G229K_Hold_0049D0E0 loc;
        loc.p = DAT_00b207e4;
        G229K_Sa_0049D0E0 *s = G229K_Get_008793EC();
        if (s != 0)
            s->Create(0x3ae4bea3, 0x3ae4beab, &loc);
        DAT_00b207e4 = loc.p;
        loc.F00411870();
    }
    G229K_Node_0049D0E0 *n = (G229K_Node_0049D0E0 *)DAT_00b207e4->Alloc(12);
    n->next = n;
    n->prev = n;
    l.h = n;
    G229K_Pt_0049D0E0 p1, p2;
    p1.x = r->a; p1.y = r->b; p2.x = r->c; p2.y = r->d;
    grid->Query(&l, &p1, &p2, f2c, 1);
    bool empty = l.h->next == l.h;
    grid->vfn_0xc0(&l);
    l.Dtor_00413FE0();
    return !empty;
}
#pragma code_seg()

