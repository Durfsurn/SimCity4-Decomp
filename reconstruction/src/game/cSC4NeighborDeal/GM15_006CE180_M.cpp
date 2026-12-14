struct G15O {  virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void Put(int v); };
struct G15T { char pad_0xad[0x6c]; int v; void f(G15O *o); };
#pragma code_seg(".text$006CE180")
void G15T::f(G15O *o) { o->Put(v); }
#pragma code_seg()
