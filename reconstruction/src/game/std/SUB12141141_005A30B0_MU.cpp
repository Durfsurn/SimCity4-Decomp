//@@block 005A30B0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
extern "C" int __cdecl memcmp(const void*, const void*, unsigned int);
#pragma intrinsic(memcmp)
__declspec(noreturn) void __stdcall CxxThrow_005A30B0(void*, void*);
#include <vector>
#include <string>
#include "cRZString.h"
struct Err_005A30B0 { int a[7]; };
typedef std::vector<cRZString> Args_005A30B0;
typedef std::vector<unsigned long> UV_005A30B0;
struct Flt5A3_005A30B0 { float v; __forceinline Flt5A3_005A30B0& operator=(float x) { v = x; return *this; } __forceinline operator float() const { return v; } };
struct cDesc_005A30B0 {
    V4 virtual void AddRef(); virtual void Release();
    void* operator new(unsigned int);
    cDesc_005A30B0();
    int f4, f8; unsigned flags; int f10;
    int demolish; unsigned f18; float minSize; float maxSize;
    int burn, toxic; unsigned extinguish; unsigned msg0, msg1;
    int count; float a; Flt5A3_005A30B0 b, c; float d; float pause;
};
struct cParser_005A30B0 { char pad[0x430]; cRZString state; unsigned AddAnonDescription(Args_005A30B0*, cDesc_005A30B0*, int); };
extern UV_005A30B0 gIdx_005A30B0;
extern char gErrType_005A30B0;
void __cdecl ErrCtor_005A30B0(Err_005A30B0*, const char*, ...);
void __cdecl FindNonSwitch_005A30B0(UV_005A30B0*, Args_005A30B0*, int);
char __cdecl FindSwitch_005A30B0(UV_005A30B0*, Args_005A30B0*, const char*, int);
float __cdecl ParseFloat_005A30B0(const cRZString&);
unsigned int __cdecl ParseUint_005A30B0(const cRZString&);
int __cdecl ParseInt_005A30B0(const cRZString&);
#define A(i) (*args)[gIdx_005A30B0[i]]
__forceinline int IntArg_005A30B0(const cRZString& s, int lo, int hi)
{
    int v = ParseInt_005A30B0(s);
    if (v < lo || v > hi)
    {
        Err_005A30B0 e;
        ErrCtor_005A30B0(&e, "argument out of range: expecting [%d..%d], got %d", lo, hi, v);
        CxxThrow_005A30B0(&e, &gErrType_005A30B0);
    }
    return v;
}
#pragma code_seg(".text$005A30B0")
void __stdcall FUN_005a30b0_005A30B0(Args_005A30B0* args, cParser_005A30B0* parser)
{
    unsigned eff;
    std::string* s = &parser->state;
    if (*s == "")
    {
        Err_005A30B0 e;
        ErrCtor_005A30B0(&e, "Not in effects block");
        CxxThrow_005A30B0(&e, &gErrType_005A30B0);
    }
    FindNonSwitch_005A30B0(&gIdx_005A30B0, args, 0);
    cDesc_005A30B0* d = new cDesc_005A30B0;
    if (d)
    {
        d->AddRef();
    }
    char any = 0;
    if (FindSwitch_005A30B0(&gIdx_005A30B0, args, "demolish", 1))
    {
        d->demolish = (int)ParseFloat_005A30B0(A(0));
        any = 1;
    }
    if (FindSwitch_005A30B0(&gIdx_005A30B0, args, "burn", 1))
    {
        d->burn = (int)ParseFloat_005A30B0(A(0));
        any = 1;
    }
    if (FindSwitch_005A30B0(&gIdx_005A30B0, args, "toxic", 1))
    {
        d->toxic = (int)ParseFloat_005A30B0(A(0));
        any = 1;
    }
    if (FindSwitch_005A30B0(&gIdx_005A30B0, args, "extinguishFire", 1))
    {
        d->extinguish = ParseUint_005A30B0(A(0));
        any = 1;
    }
    if (FindSwitch_005A30B0(&gIdx_005A30B0, args, "pauseSim", 0))
    {
        d->flags |= 0x10;
        if (gIdx_005A30B0.size() > 0)
        {
            d->pause = ParseFloat_005A30B0(A(0));
        }
        any = 1;
    }
    if (FindSwitch_005A30B0(&gIdx_005A30B0, args, "pauseSimHidden", 0))
    {
        d->flags |= 0x20;
        if (gIdx_005A30B0.size() > 0)
        {
            d->pause = ParseFloat_005A30B0(A(0));
        }
        any = 1;
    }
    if (FindSwitch_005A30B0(&gIdx_005A30B0, args, "pauseClock", 0))
    {
        d->flags |= 0x40;
        if (gIdx_005A30B0.size() > 0)
        {
            d->pause = ParseFloat_005A30B0(A(0));
        }
        any = 1;
    }
    if (FindSwitch_005A30B0(&gIdx_005A30B0, args, "message", 1))
    {
        d->msg0 = ParseUint_005A30B0(A(0));
        if (gIdx_005A30B0.size() > 1)
        {
            d->msg1 = ParseUint_005A30B0(A(1));
        }
        any = 1;
    }
    if (FindSwitch_005A30B0(&gIdx_005A30B0, args, "blob", 3))
    {
        d->count = IntArg_005A30B0(A(0), 1, 8);
        d->a = ParseFloat_005A30B0(A(1));
        d->b = ParseFloat_005A30B0(A(2));
        d->c = d->b;
        if (gIdx_005A30B0.size() > 3)
        {
            d->d = ParseFloat_005A30B0(A(3));
        }
        any = 1;
    }
    if (FindSwitch_005A30B0(&gIdx_005A30B0, args, "rect", 4))
    {
        d->count = IntArg_005A30B0(A(0), 1, 8);
        d->a = ParseFloat_005A30B0(A(1));
        d->b = ParseFloat_005A30B0(A(2));
        d->c = ParseFloat_005A30B0(A(3));
        if (gIdx_005A30B0.size() > 4)
        {
            d->d = ParseFloat_005A30B0(A(4));
        }
    }
    else
    {
        if (!any)
        {
            Err_005A30B0 e;
            ErrCtor_005A30B0(&e, "Need some options for anonymous scrubber effect");
            CxxThrow_005A30B0(&e, &gErrType_005A30B0);
        }
    }
    if (FindSwitch_005A30B0(&gIdx_005A30B0, args, "noNetworks", 0))
    {
        d->flags |= 1;
    }
    if (FindSwitch_005A30B0(&gIdx_005A30B0, args, "noFlora", 0))
    {
        d->flags |= 2;
    }
    if (FindSwitch_005A30B0(&gIdx_005A30B0, args, "dezone", 0))
    {
        d->flags |= 4;
    }
    if (FindSwitch_005A30B0(&gIdx_005A30B0, args, "single", 0))
    {
        d->flags |= 8;
    }
    {
        unsigned fl = 0;
        eff = 1;
        if (FindSwitch_005A30B0(&gIdx_005A30B0, args, "explode", 0))
        {
            fl = 0x1300;
            eff = 2;
        }
        if (FindSwitch_005A30B0(&gIdx_005A30B0, args, "createRubble", 0))
        {
            fl |= 0x1300;
        }
        if (FindSwitch_005A30B0(&gIdx_005A30B0, args, "createBurntRubble", 0))
        {
            fl |= 0x300;
        }
        if (FindSwitch_005A30B0(&gIdx_005A30B0, args, "demolishEffectID", 0))
        {
            eff = ParseUint_005A30B0(A(0)) & 0xff;
        }
        d->f18 = eff | fl;
    }
    if (FindSwitch_005A30B0(&gIdx_005A30B0, args, "minDemolishSize", 1))
    {
        d->minSize = ParseFloat_005A30B0(A(0));
    }
    if (FindSwitch_005A30B0(&gIdx_005A30B0, args, "maxDemolishSize", 1))
    {
        d->maxSize = ParseFloat_005A30B0(A(0));
    }
    parser->AddAnonDescription(args, d, 1);
    d->Release();
}
#pragma code_seg()
// submitted: noratheexplora
