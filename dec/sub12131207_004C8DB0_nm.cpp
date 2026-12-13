#define D1(a) virtual void a();
#define D4(a) D1(a##0) D1(a##1) D1(a##2) D1(a##3)
#define D16(a) D4(a##A) D4(a##B) D4(a##C) D4(a##D)
struct Q_8DB0;
bool F_4C6D50(Q_8DB0 *q, int b, unsigned __int64 n);
struct Info_8DB0 { int id; int a, b, c; __int64 amount; int d; int e; Info_8DB0() : e(0) {} };
struct D_8DB0 { D4(a) D1(b0) D1(b1) virtual int Get(unsigned id, Info_8DB0 *out); };
struct S_8DB0 { D4(a) D1(b0) D1(b1) D1(b2) D1(b3) D1(b4) D1(b5) virtual float *Rate(); };
struct M_8DB0 { D16(a) D4(b) D4(c) D4(h) virtual S_8DB0 *Find(int id); D16(d) D4(f) D1(g0) D1(g1) virtual void Use(int); };
extern M_8DB0 *g_b43d64;
#pragma code_seg(".text$004C8DB0")
bool FUN_004c8db0(Q_8DB0 *q, int b, bool flag, D_8DB0 *d)
{
    if (flag)
    {
        Info_8DB0 info;
        M_8DB0 *m = g_b43d64;
        m->Use(d->Get(0xaa59670c, &info));
        float r = *g_b43d64->Find(info.id)->Rate();
        return F_4C6D50(q, b, (__int64)(info.amount * r));
    }
    return true;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 004C8DB0
