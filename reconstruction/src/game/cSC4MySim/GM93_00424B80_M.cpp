#include <math.h>
struct G93V_00424B80 { float x, y, z; };
struct G93O_00424B80 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
  virtual void Pos(G93V_00424B80 *p); };
struct G93Sim_00424B80 {
  char pad_0xad[0xd0]; float x; char pad_u1[4]; float z;
  int Dist(G93O_00424B80 *o);
};
#pragma code_seg(".text$00424B80")
int G93Sim_00424B80::Dist(G93O_00424B80 *o)
{
  G93V_00424B80 p;
  o->Pos(&p);
  float dx = x - p.x, dz = z - p.z;
  return (int)sqrt(dx * dx + dz * dz);
}
#pragma code_seg()
