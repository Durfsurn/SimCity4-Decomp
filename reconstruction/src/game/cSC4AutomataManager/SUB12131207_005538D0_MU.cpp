#include <vector>
struct Obj_553_005538D0 { virtual void vfn_0x0(); virtual void AddRef(); };
struct Rec_553_005538D0 { int a; Obj_553_005538D0* p; int c; char d; char e; unsigned int f; int g; int h; };
struct Mgr_553_005538D0 { char pad_0xad[0xaa8]; std::vector<Rec_553_005538D0> v; bool Add(int a, Obj_553_005538D0* p, int c, char d, char e, unsigned int f); };
#pragma code_seg(".text$005538D0")
bool Mgr_553_005538D0::Add(int a, Obj_553_005538D0* p, int c, char d, char e, unsigned int f)
{
    bool ok = false;
    if (p) {
    v.push_back(Rec_553_005538D0());
    Rec_553_005538D0& b = v.back();
    b.a = a; b.p = p; p->AddRef(); b.c = c; b.d = d; b.e = e; b.f = f | 0x2000000; b.h = 0; b.g = 0;
    ok = true;
    }
    return ok;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
