struct G19Sv { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10();
  virtual int Get(unsigned a, unsigned b, void* out); };
G19Sv* __cdecl GetSrv_8793EC();
struct G19H1 { void* p; G19H1() { p = 0; } ~G19H1(); };
struct G19H2 { void* p; G19H2() { p = 0; } ~G19H2(); };
#pragma code_seg(".text$00602600")
void* G19A() { G19H1 h; G19Sv* s = GetSrv_8793EC(); if (s) s->Get(0x86ad10ec, 0x86ad10ed, &h.p); return h.p; }
#pragma code_seg()
