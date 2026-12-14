struct G35Itf { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
 virtual void v5(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual int M28(); };
struct G35B { char pad_0xad[0x50]; G35Itf* p; void M(); void Fb(); };
struct G35Q { void N(int); };
struct G35Obj { char pad_0xad[0x18]; int id; char pad_0xad2[0x5c]; G35Q q; };
struct G35C { char pad_0xad[0x10]; G35Obj* o; void M(int a); };
struct G35Sub { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); };
struct G35El { char pad_0xad[0x14]; G35Sub s; char pad_0x18[0x2c-0x18]; };
struct G35D { char pad_0xad[0x14]; G35El* a; void M(int i); };
struct G35E { char pad_0xad[0x20]; G35Itf* p; int M(); };
struct G35E2 { char pad_0xad[0x20]; G35Itf* p; };
struct G35S { char pad_0xad[4]; short s; };
void G35g(int);
#pragma code_seg(".text$00470230")
void G35B::M() { G35Itf* t = p; if (t) t->M28(); else Fb(); }
#pragma code_seg(".text$007B6310")
struct G35Sec { int M(); };
int G35Sec::M() { if (*(G35Itf**)((char*)this - 0x20)) return (*(G35Itf**)((char*)this - 0x20))->M28(); return 0; }
#pragma code_seg(".text$00518A20")
void G35C::M(int a) { if (o && o->id == 0x4a1628c5) o->q.N(a); }
#pragma code_seg(".text$00680A30")
void G35D::M(int i) { a[i].s.v5(); }
#pragma code_seg(".text$0086CFD0")
void F86CFD0(G35S* p) { G35g(p->s); }
#pragma code_seg()
