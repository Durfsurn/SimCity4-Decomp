struct G251T_005E1B30_005E1B90 { int d[6]; };
struct G251V_005E1B30_005E1B90 {
    G251T_005E1B30_005E1B90 *b;
    G251T_005E1B30_005E1B90 *e;
    void F_005E1B90(unsigned n, const G251T_005E1B30_005E1B90 *v);
    void resize(unsigned n);
};
struct T6 { int a, b, c, d, e, f; };
struct V6_005E1B90 { void F_005E1B90(unsigned n, const T6 &v); void resize(unsigned n); };
#pragma code_seg(".text$005E1B90")
void V6_005E1B90::resize(unsigned n)
{
    F_005E1B90(n, T6());
}
#pragma code_seg()
// submitted: noratheexplora
