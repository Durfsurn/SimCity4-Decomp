#include <hash_set>
#include <new>
struct H616_00618500 { size_t operator()(unsigned long k) const { return k; } };
typedef std::hash_set<unsigned long, H616_00618500> HS616_00618500;
#include <vector>
struct Obj_00618500 { char pad_0xad[0x20]; std::vector<unsigned long> v1_00618500; std::vector<int> v2_00618500; HS616_00618500 s; long t; __forceinline Obj_00618500() {} };
struct Mgr_00618500 { virtual void vfn_0x0(); virtual void v1_00618500(); virtual void v2_00618500(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114(int, void*); };
void* __cdecl Alloc(int);
void __cdecl CB_006167D0_00618500();
extern char g_flagB45249_00618500;
extern Obj_00618500* g_objB45244_00618500;
extern Mgr_00618500* g_mgr_00618500;
#pragma code_seg(".text$00618500")
Obj_00618500* F00618500_00618500()
{
    if (!g_flagB45249_00618500)
    {
        g_flagB45249_00618500 = 1;
        void* m = Alloc(0x50);
        g_objB45244_00618500 = m ? new (m) Obj_00618500 : 0;
        g_mgr_00618500->vfn_0x114((int)CB_006167D0_00618500, 0);
    }
    Obj_00618500* o = g_objB45244_00618500;
    g_objB45244_00618500 = 0;
    if (!o)
    {
        void* m = Alloc(0x50);
        o = m ? new (m) Obj_00618500 : 0;
    }
    return o;
}
#pragma code_seg()
