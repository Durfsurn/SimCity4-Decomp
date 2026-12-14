struct Q_7C5870_007C5870 { int q[4]; };
struct V3_7C5870_007C5870 { float a,b,c; V3_7C5870_007C5870 &operator=(const V3_7C5870_007C5870 &o) { a=o.a; b=o.b; c=o.c; return *this; } };
struct E_7C5870_007C5870 {
    int id; char f0, f1; Q_7C5870_007C5870 q; V3_7C5870_007C5870 p; V3_7C5870_007C5870 s;
    E_7C5870_007C5870 &operator=(const E_7C5870_007C5870 &o) { id = o.id; f0 = o.f0; f1 = o.f1; q = o.q; s = o.s; p = o.p; return *this; }
};
#pragma code_seg(".text$007C5870")
E_7C5870_007C5870 *Copy_007C5870_007C5870(E_7C5870_007C5870 *first, E_7C5870_007C5870 *last, E_7C5870_007C5870 *result)
{
    for (int n = last - first; n > 0; --n, ++first, ++result)
        *result = *first;
    return result;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
