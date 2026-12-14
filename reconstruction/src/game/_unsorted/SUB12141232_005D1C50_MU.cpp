struct Q5D1C50_005D1C50 { virtual bool Fn(int x); };
struct O5D1C50_005D1C50 { virtual void v0_005D1C50(); virtual void v1_005D1C50(); virtual void v2_005D1C50(); virtual void v3(); virtual void v4(); virtual void v5_005D1C50(); virtual void v6_005D1C50(); virtual void v7_005D1C50(); virtual bool V8(Q5D1C50_005D1C50 *p, int x); };
struct H5D1C50_005D1C50 { virtual void h0_005D1C50(); virtual void h1_005D1C50(); virtual void h2_005D1C50(); virtual void h3_005D1C50(); virtual O5D1C50_005D1C50 *V4(); };
struct P5D1C50_005D1C50 { virtual void p0_005D1C50(); int a; };
struct D5D1C50_005D1C50 : P5D1C50_005D1C50, Q5D1C50_005D1C50 { bool f; int g; H5D1C50_005D1C50 *h; bool Fn(int x); };
#pragma code_seg(".text$005D1C50")
bool D5D1C50_005D1C50::Fn(int x)
{
    f = f && h->V4()->V8(this, x);
    return f;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
