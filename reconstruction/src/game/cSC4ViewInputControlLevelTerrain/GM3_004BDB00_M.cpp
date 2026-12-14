struct W { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(int* p, int a, int b); };
struct C {
  char pad_0xad[0x2c]; W* w; int gap; int x1, y1, x2, y2; int r[4];
  void Mark();
};
#pragma code_seg(".text$004BDB00")
void C::Mark() {
  if (x1 < x2) { r[0] = x1; r[2] = x2; } else { r[0] = x2; r[2] = x1; }
  if (y1 < y2) { r[1] = y1; r[3] = y2; } else { r[1] = y2; r[3] = y1; }
  if (w) w->vfn_0x1c(r, 2, 1);
}
#pragma code_seg()
