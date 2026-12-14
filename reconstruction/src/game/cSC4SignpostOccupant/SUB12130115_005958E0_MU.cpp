// clone/auto batch 1: trivial shapes (game /O2, no flags line)
extern "C" double __cdecl atan2(double, double);
#pragma intrinsic(atan2)

// ---- 005958E0: secondary-base override sets a primary-base flag (this = B subobject at +0x44C)
struct P_005958E0_005958E0 { virtual void p0_005958E0(); bool flag; char pad_0xad[0x447]; };
struct B_005958E0_005958E0 { virtual void f(); };
struct D_005958E0_005958E0 : P_005958E0_005958E0, B_005958E0_005958E0 { void f(); };
#pragma code_seg(".text$005958E0")
void D_005958E0_005958E0::f() { flag = true; }
#pragma code_seg()

// ---- 00675FC0 / 00675FD0: AddRef/Release of a class whose cIGZUnknown base sits at +0x90
struct P_00675FC0_005958E0 { virtual ~P_00675FC0_005958E0(); int x; unsigned int count; char pad_0xad[0x84]; };
struct U_00675FC0_005958E0 { virtual bool QueryInterface(unsigned int, void **); virtual unsigned int AddRef(); virtual unsigned int Release(); };
struct D_00675FC0_005958E0 : P_00675FC0_005958E0, U_00675FC0_005958E0 { ~D_00675FC0_005958E0(); unsigned int AddRef(); unsigned int Release(); };
#pragma code_seg(".text$00675FC0")
unsigned int D_00675FC0_005958E0::AddRef() { return ++count; }
#pragma code_seg(".text$00675FD0")
unsigned int D_00675FC0_005958E0::Release()
{
    if (count > 1)
        return --count;
    delete this;
    return 0;
}
#pragma code_seg()

// ---- 005D0560, 005EFA10, 005F1B20, 005F5A10: slot introduced by base B returns the C base (null-checked)
#define MI_CAST_005958E0(VA, ASZ, CSZ) \
    struct A__005958E0##VA { virtual void a0_005958E0(); char pa[ASZ - 4]; }; \
    struct C__005958E0##VA { virtual void c0_005958E0(); char pc[CSZ - 4]; }; \
    struct B__005958E0##VA { virtual C__005958E0##VA *GetC(); }; \
    struct D__005958E0##VA : A__005958E0##VA, C__005958E0##VA, B__005958E0##VA { C__005958E0##VA *GetC(); }; \
    C__005958E0##VA *D__005958E0##VA::GetC() { return this; }
#pragma code_seg(".text$005D0560")
MI_CAST_005958E0(005D0560, 8, 0x194)
#pragma code_seg(".text$005EFA10")
MI_CAST_005958E0(005EFA10, 8, 0xCC)
#pragma code_seg(".text$005F1B20")
MI_CAST_005958E0(005F1B20, 8, 0x1C0)
#pragma code_seg(".text$005F5A10")
MI_CAST_005958E0(005F5A10, 0xC, 0x580)
#pragma code_seg()

// ---- 005F5AA0: thiscall, clears an out parameter
struct X_005F5AA0_005958E0 { void Clear(int *out); };
#pragma code_seg(".text$005F5AA0")
void X_005F5AA0_005958E0::Clear(int *out) { *out = 0; }
#pragma code_seg()

// ---- 0047B850: key equality (two dwords at +8/+C)
struct K_0047B850_005958E0 { unsigned int a, b; };
struct X_0047B850_005958E0 { int vt; int x; unsigned int a, b; int Equals(const K_0047B850_005958E0 *k); };
#pragma code_seg(".text$0047B850")
int X_0047B850_005958E0::Equals(const K_0047B850_005958E0 *k)
{
    if (k->a == a && k->b == b)
        return 1;
    return 0;
}
#pragma code_seg()

// ---- 0046B4F0 / 007F82F0: atan2 of floats
#pragma code_seg(".text$0046B4F0")
float Atan2_0046B4F0_005958E0(float y, float x) { return (float)atan2(y, x); }
#pragma code_seg(".text$007F82F0")
float Atan2Neg_007F82F0_005958E0(float y, float x) { return (float)atan2(-y, -x); }
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
