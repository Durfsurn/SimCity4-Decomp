struct G35N_V3_00801380 { float x, y, z; };
struct G35N_Vec_00801380 { char* b; char* e; char* c; void resize(unsigned n, const char& v); };
struct G35N_Buf_00801380 { int a; unsigned short stride; unsigned short count; G35N_Vec_00801380 data; };
struct G35N_L_00801380 { G35N_Buf_00801380* buf; int p1, p2; G35N_V3_00801380 n; G35N_V3_00801380 l; G35N_V3_00801380 col; float alpha; G35N_L_00801380* Add(const G35N_V3_00801380* pos); };
struct G35N_C_00801380 { unsigned char b, g, r, a; };
struct G35N_F4_00801380 { float r, g, b, a; };
struct G35N_Vtx_00801380 { G35N_V3_00801380 p; G35N_C_00801380 c; };
__forceinline unsigned char G35N_B_00801380(float f)
{
    float t = f + 49152.0f;
    unsigned i = *(unsigned*)&t - 0x47400000;
    return (unsigned char)((unsigned char)i - (unsigned char)(i >> 8));
}
__forceinline float Dot_00801380(const G35N_V3_00801380& a, const G35N_V3_00801380& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
#pragma code_seg(".text$00801380")
G35N_L_00801380* G35N_L_00801380::Add(const G35N_V3_00801380* pos)
{
    G35N_Vtx_00801380 v;
    v.p = *pos;
    G35N_Buf_00801380* b = buf;
    int cnt = b->count;
    float d = Dot_00801380(n, l) * 0.7 + 0.3;
    G35N_F4_00801380 f;
    f.r = d * col.x; f.g = d * col.y; f.b = d * col.z; f.a = alpha;
    G35N_C_00801380 c;
    c.r = G35N_B_00801380(f.r);
    c.g = G35N_B_00801380(f.g);
    c.b = G35N_B_00801380(f.b);
    c.a = G35N_B_00801380(f.a);
    int nc = cnt + 1;
    b->count = (unsigned short)nc;
    b->data.resize(b->stride * nc, 0);
    G35N_Vtx_00801380* dst = (G35N_Vtx_00801380*)(b->data.b + b->stride * cnt);
    dst->p.x = v.p.x;
    dst->p.y = v.p.y;
    dst->p.z = v.p.z;
    dst->c = c;
    return this;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
