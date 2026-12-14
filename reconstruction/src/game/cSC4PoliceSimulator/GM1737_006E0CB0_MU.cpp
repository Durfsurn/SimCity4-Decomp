#include <new>
struct Obj6E0_006E0CB0 { virtual void s0_006E0CB0(); virtual void s1(); virtual void s2(); virtual void s3_006E0CB0(); virtual void s4_006E0CB0(); virtual void s5_006E0CB0(); virtual unsigned GetProps(); };
struct RV6E0_006E0CB0 { int v; RV6E0_006E0CB0(const RV6E0_006E0CB0 &o) : v(o.v) {} RV6E0_006E0CB0() {} };
struct Full6E0_006E0CB0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual RV6E0_006E0CB0 V10(Obj6E0_006E0CB0 *o); };
struct R6E0_006E0CB0 { int a, b, c, d, e, f; };

bool __cdecl GPV_6E0720_006E0CB0(unsigned, unsigned, void *);
bool __cdecl GPV2_6E0720_006E0CB0(unsigned, unsigned, void *);
struct PS_6E0720_006E0CB0 { void Adjust(R6E0_006E0CB0 *, int); bool F(Obj6E0_006E0CB0 *o, R6E0_006E0CB0 *r); };
#pragma code_seg(".text$006E0CB0")
bool PS_6E0720_006E0CB0::F(Obj6E0_006E0CB0 *o, R6E0_006E0CB0 *r)
{
    unsigned p = o->GetProps();
    r->a = 0; r->b = 0; r->d = 0;
    GPV_6E0720_006E0CB0(p, 0x48d71ed9, &r->d);
    if (!r->d) return false;

    GPV_6E0720_006E0CB0(p, 0x48d71eda, &r->e);
    GPV2_6E0720_006E0CB0(p, 0x48d71edb, &r->c);
    r->f = r->d;
    Adjust(r, ((Full6E0_006E0CB0 *)((char *)this - 8))->V10(o).v);

    return true;
}
#pragma code_seg()
