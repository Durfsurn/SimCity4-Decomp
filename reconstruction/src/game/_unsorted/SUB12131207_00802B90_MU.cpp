extern float g_b4e714_00802B90;
struct V3_2B90_00802B90 { float x, y, z; V3_2B90_00802B90() : x(g_b4e714_00802B90), y(g_b4e714_00802B90), z(g_b4e714_00802B90) {} };
struct G1281D_5280_00802B90_00802B90 {
    int a; short b, c; int d, e, f;
    V3_2B90_00802B90 v1, v2;
    short g;
    G1281D_5280_00802B90_00802B90();
};
#pragma code_seg(".text$00802B90")
G1281D_5280_00802B90_00802B90::G1281D_5280_00802B90_00802B90() : a(2), b(0x14), c(0), d(0), e(0), f(0)
{
    v1.x = 1.0f; v1.y = 1.0f; v1.z = 1.0f;
    v2.x = 0.0f; v2.y = 0.0f; v2.z = 0.0f;
    g = 0;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
