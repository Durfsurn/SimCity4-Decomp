struct G93Pt_004CDC80 { int x, y, z, w; };
struct G93Q_004CDC80 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14();
 virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void Get(G93Pt_004CDC80 *p); };
bool __cdecl F4CC160_93(int a, int b, int c, int x, int y);
#pragma code_seg(".text$004CDC80")
bool __cdecl G93_004CDC80(int a, int b, int c, G93Q_004CDC80 *q)
{
  if (q) {
    G93Pt_004CDC80 p;
    q->Get(&p);
    return F4CC160_93(a, b, c, p.x, p.y);
  }
  return false;
}
#pragma code_seg()
