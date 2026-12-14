struct G80T_00605660 { virtual void t0(); virtual void t1(); virtual void t2(); virtual void t3(); virtual void t4(); virtual void t5(); virtual void t6(); virtual void t7(); virtual void t8(); virtual void t9();
  virtual void Add(unsigned id, int a, int b, int c); };
struct G80C_00605660 { virtual void c0(); virtual void c1(); virtual void c2(); virtual void c3(); virtual void c4(); virtual void c5();
  virtual G80T_00605660 *Get(); };
struct G80O_00605660 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
  virtual G80C_00605660 *Mgr(); };
bool __cdecl G80GetP_005FD480(G80T_00605660 *t, unsigned id, int *out);
void __cdecl G80SetP_005FE3C0(G80T_00605660 *t, unsigned id, int v);
#pragma code_seg(".text$00605660")
int __cdecl G80Count_00605660(G80O_00605660 *o)
{
    int cnt = 0;
    G80T_00605660 *t = o->Mgr()->Get();
    if (t) {
        if (!G80GetP_005FD480(t, 0xaa24ae57, &cnt))
            t->Add(0xaa24ae57, 0, 1, 0);
        G80SetP_005FE3C0(t, 0xaa24ae57, cnt + 1);
    }
    return cnt;
}
#pragma code_seg()
