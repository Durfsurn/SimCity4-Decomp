#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
struct G62_E_00621D30 { char k; int v; int w; G62_E_00621D30() {} G62_E_00621D30(const G62_E_00621D30& o) : k(o.k), v(o.v), w(o.w) {} };
struct G62_C_00621D30 {
    V1 virtual void Fill(char, int*);
    int p4; std::vector<G62_E_00621D30> v;
    void Get(char key, int* out);
};
#pragma code_seg(".text$00621D30")
void G62_C_00621D30::Get(char key, int* out)
{
    for (std::vector<G62_E_00621D30>::iterator p = v.begin(); p != v.end(); ++p)
    {
        if (p->k == key)
        {
            *out = p->v;
            return;
        }
    }
    G62_E_00621D30 t;
    t.v = 0;
    t.w = 0;
    t.k = key;
    Fill(key, &t.v);
    v.push_back(t);
    *out = t.v;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
