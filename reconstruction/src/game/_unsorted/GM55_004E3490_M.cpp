struct GM55I_004E3490 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual int Kind(int a, int b); };
extern GM55I_004E3490* DAT_00b43d14;
struct GM55B_004E3490 { int pad; int a; int b; bool r; bool f(int x, int y); };
#pragma code_seg(".text$004E3490")
bool GM55B_004E3490::f(int x, int y) {
  if (x == a && y == b) return r;
  int k = DAT_00b43d14->Kind(x, y);
  if (k == 7 || k == 8 || k == 9) { a = x; b = y; r = true; return true; }
  a = x; b = y; r = false; return false;
}
#pragma code_seg()
