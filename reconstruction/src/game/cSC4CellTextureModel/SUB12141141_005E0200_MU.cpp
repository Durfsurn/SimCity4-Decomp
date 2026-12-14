//@@block 005E0200
struct TL_005E0200 { int* b; unsigned n; int At(unsigned i) const { return i < n ? b[i] : b[0]; } };
struct B0_005E0200 {
    virtual void s0_005E0200(); virtual void s1(); virtual void s2(); virtual void s3_005E0200();
    virtual void s4(int a, int b, int c, int d);
    char FUN_005dfd40(int z);
};
struct Inner_005E0200 { char pad[0x3bc]; char f3bc; };
struct H38_005E0200 { int p0, p4, p8; Inner_005E0200* fc; };
struct C44_005E0200 {
    virtual void s0_005E0200(); virtual void s1(); virtual void s2(); virtual void s3_005E0200();
    virtual void s4(); virtual void s5_005E0200(); virtual void s6_005E0200(); virtual void s7_005E0200();
    virtual void s8_005E0200(); virtual void s9_005E0200(); virtual void s10(float* c);
};
struct Ctx_005E0200;
struct C4C_005E0200 {
    virtual void s0_005E0200(); virtual void s1(); virtual void s2(); virtual void s3_005E0200();
    virtual void s4(); virtual void s5_005E0200(); virtual void s6_005E0200(); virtual void s7_005E0200();
    virtual void s8_005E0200(); virtual void s9_005E0200(); virtual void s10(); virtual void s11_005E0200();
    virtual void s12_005E0200(); virtual void s13_005E0200(); virtual void s14_005E0200();
    virtual void s15(Ctx_005E0200* c, int a, int b, void* p, float f, bool z);
};
struct Ctx_005E0200 {
    int f0; int f4; int p8, pc, p10;
    int f14;
    int f18;
    int p1c;
    int f20;
    int p24, p28, p2c, p30, p34;
    H38_005E0200* f38;
    int p3c, p40;
    C44_005E0200* f44;
    int p48;
    C4C_005E0200* f4c;
    void FUN_007d2d20();
    void FUN_007d3290();
    void FUN_007d4070(int tex, unsigned n);
    void FUN_007d4530(void* s);
    int FUN_007d41e0(int a, int b, int c);
    void FUN_007d4280(int a, int b, int c);
    void FUN_007d30b0(float* c);
    int FUN_007d3030(void* s, int n);
    void FUN_007d2990(int a, int b, int c, void* p);
};
extern char DAT_00b230a0, DAT_00b23090, DAT_00b23098_005E0200;
extern char DAT_00b0a878_005E0200;
extern float DAT_00b2305c_005E0200;
#define BY_005E0200(o) (*(unsigned char*)((char*)this-(o)))
struct TS_005E0200_005E0200 { int FUN_005e0200(Ctx_005E0200* ctx, char flag); };
#pragma code_seg(".text$005E0200")
int TS_005E0200_005E0200::FUN_005e0200(Ctx_005E0200* ctx, char flag)
{
    if (flag)
        return 1;
    if (ctx->f14 != BY_005E0200(0xa7))
        ((B0_005E0200*)((char*)this - 0xec))->FUN_005dfd40(ctx->f14);
    unsigned m = ctx->f18;
    if (m != BY_005E0200(0xa6))
    {
        B0_005E0200* b0 = (B0_005E0200*)((char*)this - 0xec);
        b0->s4(0, 1, 0, 0);
        ((char*)b0)[0x46] = (char)m;
    }
    if (!*(TL_005E0200**)((char*)this - 0xa4))
        return 1;
    int mode;
    if (BY_005E0200(0xac) != 0xff)
        mode = 2;
    else if (BY_005E0200(0xa8) != 0 || BY_005E0200(0xad) < 0xff)
        mode = 1;
    else
        mode = 0;
    if (mode != 0 && !ctx->f4)
        return 2;
    ctx->FUN_007d2d20();
    ctx->FUN_007d3290();
    TL_005E0200* tl = *(TL_005E0200**)((char*)this - 0xa4);
    unsigned idx = BY_005E0200(0xab);
    if (idx < tl->n)
        ctx->FUN_007d4070(tl->b[idx], 0);
    else
        ctx->FUN_007d4070(tl->b[0], 0);

    if (mode == 2)
    {
        ctx->FUN_007d4530(&DAT_00b230a0);
        ctx->FUN_007d41e0(mode, mode, 0);
        ctx->FUN_007d4280(1, 1, 0);
        float c[3];
        float tc[4];
        c[0] = DAT_00b2305c_005E0200;
        c[1] = DAT_00b2305c_005E0200;
        c[2] = DAT_00b2305c_005E0200;
        ctx->f44->s10(c);
        unsigned char al;
        unsigned char rd = BY_005E0200(0xb0);
        unsigned char gr = BY_005E0200(0xaf);
        unsigned char bu = BY_005E0200(0xae);
        unsigned char op;
        op = BY_005E0200(0xac);
        al = BY_005E0200(0xad);
        DAT_00b0a878_005E0200 = op;
        if (op == 3 && ctx->f38->fc->f3bc)
        {
            DAT_00b0a878_005E0200 = 1;
            al >>= 1;
        }
        tc[0] = (float)rd * c[0] * 0.0039215689f;
        tc[1] = (float)gr * c[0] * 0.0039215689f;
        tc[2] = (float)bu * c[0] * 0.0039215689f;
        tc[3] = (float)al * 0.0039215689f;
        ctx->FUN_007d30b0(tc);
        ctx->FUN_007d3030(&DAT_00b0a878_005E0200, 0);
    }
    else
    {
        if (mode == 0)
            ctx->FUN_007d4530(&DAT_00b23090);
        else
            ctx->FUN_007d4530(&DAT_00b23098_005E0200);
        ctx->FUN_007d41e0(2, 2, 0);
    }
    if (BY_005E0200(0x28))
    {
        ctx->FUN_007d2990(1, 10, 4, (char*)this - 0x88);
        return 1;
    }
    ctx->f4c->s15(ctx, BY_005E0200(0xb4), BY_005E0200(0xb3), (char*)this - 0x24, (float)BY_005E0200(0xad) * 0.0039215689f, ctx->f20 == 8);
    return 1;
}
// submitted: noratheexplora
