struct VB_656BF0 { virtual void vb0(); };
struct Mgr_656BF0 { virtual void g0(); virtual void g1(); virtual void g2(); virtual void g3(); virtual void g4(); virtual void g5(); virtual void g6(); virtual void g7(); virtual void g8(); virtual void g9(); virtual void g10(); virtual void g11(); virtual void g12(); virtual void g13(); virtual void g14(); virtual void g15(); virtual void g16(); virtual void g17(); virtual void g18(); virtual void g19(); virtual void g20(); virtual void g21(); virtual void g22(); virtual void g23(); virtual void g24(); virtual void g25(); virtual void g26(); virtual void g27(); virtual void g28(); virtual void g29(); virtual void g30(); virtual void Notify(VB_656BF0 *p, int code); };
extern Mgr_656BF0 *g_mgr_B43DD0;
struct E_656BF0 { int v; E_656BF0() {} };
int __cdecl Fill_6240D0(int a, int b, int c, const E_656BF0 &v, int z);
struct A_656BF0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void Get(void *a, void *b);
    char p4[0x2b]; unsigned char flags2f; char p30[0xc]; };
struct Sub_656BF0 : virtual VB_656BF0 { };
struct C_656BF0 : A_656BF0, Sub_656BF0 {
    char p40[0x6c]; int xac; int xb0; char pb4[0xc8]; bool x17c; char p17d[3]; char x180[0xc]; char x18c[4];
    void Reset_656150();
    void Update(int a, int b);
};
#pragma code_seg(".text$00656BF0")
void C_656BF0::Update(int a, int b)
{
    if (a == 0)
        xb0 = Fill_6240D0(xb0, xb0, xac, E_656BF0(), 0);
    else
        Reset_656150();
    if (!x17c) {
        x17c = true;
        Get(x180, x18c);
        if (flags2f & 2)
            return g_mgr_B43DD0->Notify(this, 3);
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00656BF0
