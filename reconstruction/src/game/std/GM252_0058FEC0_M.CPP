#include <vector>
struct I252_0058FEC0 {
 virtual void vfn_0x0();
 virtual void vfn_0x4();
 virtual void vfn_0x8();
 virtual void vfn_0xc();
 virtual void vfn_0x10();
 virtual void vfn_0x14();
 virtual void vfn_0x18();
 virtual void vfn_0x1c();
 virtual void Rel() = 0;
};
struct H252_0058FEC0 { I252_0058FEC0* p; ~H252_0058FEC0() { if (p) p->Rel(); } };
struct S252_0058FEC0 { char pad_0xad[56]; H252_0058FEC0 h; char pad_0xad2[8]; S252_0058FEC0() { h.p = 0; } S252_0058FEC0(const S252_0058FEC0&); S252_0058FEC0& operator=(const S252_0058FEC0&); };
#pragma code_seg(".text$0058FEC0")
template class std::vector<S252_0058FEC0>;
// @place 0058FEC0 ?erase@?$vector@US252_0058FEC0@@V?$allocator@US252_0058FEC0@@@_STL@@@_STL@@QAEPAUS252_0058FEC0@@PAU3@0@Z
#pragma code_seg()
