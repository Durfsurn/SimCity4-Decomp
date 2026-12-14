//@@block 00676B30
#include <vector>
struct G80B_00676B30_00676B30;
struct G80P_00676B30_00676B30 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
  virtual char *Get(); };
struct G80B_00676B30_00676B30 { void StartBlock(G80P_00676B30_00676B30 *p); };
#pragma code_seg(".text$00676B30")
void G80B_00676B30_00676B30::StartBlock(G80P_00676B30_00676B30 *p)
{
    G80B_00676B30_00676B30 *t = this;
    std::vector<G80B_00676B30_00676B30 *> *v = (std::vector<G80B_00676B30_00676B30 *> *)(p->Get() + 0x30);
    v->push_back(t);
}
#pragma code_seg()

