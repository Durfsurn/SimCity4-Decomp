struct G66F_1_005DA170 { void* H(void* a); };
struct G66F_0_005DA170 { virtual void vfn_0x0();virtual void vfn_0x4();virtual void vfn_0x8();virtual void vfn_0xc();virtual void vfn_0x10();virtual void vfn_0x14();virtual void vfn_0x18();virtual void vfn_0x1c();virtual void vfn_0x20();
 virtual void Fn(void** p); };
#pragma code_seg(".text$005DA170")
G66F_0_005DA170* __cdecl gm66_005DA170(G66F_0_005DA170* p, G66F_1_005DA170* b) {
    G66F_0_005DA170* o = p;
    void* q;
    o->Fn(&q);
    b->H(q);
    return o;
}
#pragma code_seg()
