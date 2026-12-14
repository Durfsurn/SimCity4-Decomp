//@@block 005121A0
void __cdecl FUN_0090cf63(void *);
struct gm1306_H1_5121A0 { int a; void *p; void Clr_510DE0(); };
struct gm1306_H2_5121A0 { int a; void *p; void Clr_584660(); };
struct gm1306_G_5121A0 { char pad_0x0[0x2c]; void* f_0x2c; char pad_0x30[0x10]; void* f_0x40; char pad_0x44[0x10]; void* f_0x54; char pad_0x58[0x10]; void* f_0x68; char pad_0x6c[0x10]; void* f_0x7c; char pad_0x80[0x18]; void* f_0x98; char pad_0x9c[0x44]; void* f_0xe0;  void F(); };
#pragma code_seg(".text$005121A0")
void gm1306_G_5121A0::F() {
  gm1306_H1_5121A0 *h1 = (gm1306_H1_5121A0 *)((char*)this + 0x198);
  h1->Clr_510DE0();
  if (h1->p) FUN_0090cf63(h1->p);
  gm1306_H2_5121A0 *h2 = (gm1306_H2_5121A0 *)((char*)this + 0x17c);
  h2->Clr_584660();
  if (h2->p) FUN_0090cf63(h2->p);
  if (f_0xe0) FUN_0090cf63(f_0xe0);
  if (f_0x98) FUN_0090cf63(f_0x98);
  if (f_0x7c) FUN_0090cf63(f_0x7c);
  if (f_0x68) FUN_0090cf63(f_0x68);
  if (f_0x54) FUN_0090cf63(f_0x54);
  if (f_0x40) FUN_0090cf63(f_0x40);
  if (f_0x2c) FUN_0090cf63(f_0x2c);
}
#pragma code_seg()




