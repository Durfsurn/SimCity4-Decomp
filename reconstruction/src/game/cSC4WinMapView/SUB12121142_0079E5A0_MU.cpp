// 007A6290 MV878_0079E5A0::Show878 and the file-static custom-convention helper
// 0079E5A0 (window in edi, base id in ebx), which only compiles that way
// next to its caller, so both live in this file.
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct WB1878_0079E5A0;
struct IW878_0079E5A0 {
    V1 V1 virtual void Release();
    V1 V1 V1 virtual void s6();
    V16 V4 V4 V4 virtual IW878_0079E5A0 *s35(unsigned id);
    V1 virtual bool s37(unsigned id, unsigned iid, void **out);
    V16 V16 V16 virtual void s86(WB1878_0079E5A0 *p);
};
struct ICtl878_0079E5A0 {
    V1 V1 virtual void Release();
    V16 V16 V16 V16 V1
    virtual void s68(int a, int b);
};
struct WB0878_0079E5A0 { virtual void b0_0079E5A0(); int x4; };
struct WB1878_0079E5A0 { V4 V4 V1 V1 V1 virtual IW878_0079E5A0 *s11_0079E5A0(); virtual void Show878(); };
extern unsigned DAT_00ab8178_0079E5A0[82];
char FUN_009afd4f_0079E5A0(IW878_0079E5A0 *w, unsigned id);
char FUN_009afcfe_0079E5A0(IW878_0079E5A0 *w, unsigned id, bool vis, int x);
struct ARC878_0079E5A0 {
    IW878_0079E5A0 *p;
    __forceinline ARC878_0079E5A0() : p(0) {}
    __forceinline ~ARC878_0079E5A0() { if (p) p->Release(); }
    __forceinline void **pp() { if (p) { IW878_0079E5A0 *t = p; p = 0; t->Release(); } return (void **)&p; }
};
struct MV878_0079E5A0 : WB0878_0079E5A0, WB1878_0079E5A0 {
    char pad_0xc[0x9a0 - 0xc];
    long mode;
    char pad_0x9a4[0x9d8 - 0x9a4];
    char flag;
    void FUN_007a04f0_0079E5A0(int);
    void FUN_007a5610_0079E5A0();
    void Show878();
    __forceinline void Finish() { flag = 1; FUN_007a5610_0079E5A0(); }
};

#pragma code_seg(".text$0079E5A0")
static __declspec(noinline) void SetControls_0079E5A0(IW878_0079E5A0 *w, unsigned base, unsigned n, int v)
{
    for (unsigned i = 0; i < n; i++)
    {
        ICtl878_0079E5A0 *c = 0;
        if (w->s37(base + i, 0x22ba0121, (void **)&c))
            c->s68(2, v);
        if (c)
            c->Release();
    }
}

#pragma code_seg(".text$007A6290")
void MV878_0079E5A0::Show878()
{
    IW878_0079E5A0 *w = s11_0079E5A0();
    if (!FUN_009afd4f_0079E5A0(w, 0x8a2871c3))
        FUN_009afcfe_0079E5A0(w, 0x8a2871b1, 1, 0);
    FUN_009afcfe_0079E5A0(w, 0x8a2871b2, 1, 0);
    for (unsigned i = 0; i < 82; i++)
    {
        IW878_0079E5A0 *c = w->s35(DAT_00ab8178_0079E5A0[i]);
        if (c)
            c->s86(this);
    }
    FUN_007a04f0_0079E5A0(0);
    if (mode == 99)
    {
        ARC878_0079E5A0 p;
        IW878_0079E5A0 *x;
        x = s11_0079E5A0();
        if (x->s37(0x5001, 0x8810, p.pp()))
            p.p->s6();
        x = s11_0079E5A0();
        if (x->s37(0x6001, 0x8810, p.pp()))
            p.p->s6();
        x = s11_0079E5A0();
        if (x->s37(0x8001, 0x8810, p.pp()))
            p.p->s6();
        x = s11_0079E5A0();
        if (x->s37(0x8100, 0x8810, p.pp()))
            p.p->s6();
        x = s11_0079E5A0();
        if (x->s37(0x8003, 0x8810, p.pp()))
            p.p->s6();
        SetControls_0079E5A0(s11_0079E5A0(), 0x8003, 10, 0);
        mode = 0x28;
    }
    Finish();
}
#pragma code_seg()
// submitted: noratheexplora; model claude
