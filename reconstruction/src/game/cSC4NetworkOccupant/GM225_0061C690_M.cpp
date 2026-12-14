struct G225U_0061C690 { virtual void vfn_0x0(); virtual void AddRef(); virtual void Release(); };
struct G225Sw_0061C690 {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10();
    virtual void Get(unsigned a, unsigned b, void* out);
};
struct G225P_0061C690 { G225U_0061C690* p; void Dtor_004495c0(); };
struct G225R_0061C690 {
    virtual void vfn_0x0();
    virtual void vfn_0x4();
    virtual void vfn_0x8();
    virtual void vfn_0xc();
    virtual void vfn_0x10();
    virtual void vfn_0x14();
    virtual void vfn_0x18();
    virtual void vfn_0x1c();
    virtual void vfn_0x20();
    virtual void vfn_0x24();
    virtual void vfn_0x28();
    virtual void vfn_0x2c();
    virtual void vfn_0x30();
    virtual void vfn_0x34();
    virtual void vfn_0x38();
    virtual void vfn_0x3c();
    virtual void vfn_0x40();
    virtual void vfn_0x44();
    virtual void vfn_0x48();
    virtual void vfn_0x4c();
    virtual void vfn_0x50();
    virtual void vfn_0x54();
    virtual void vfn_0x58();
    virtual void vfn_0x5c();
    virtual void vfn_0x60();
    virtual void vfn_0x64();
    virtual void vfn_0x68();
    virtual void vfn_0x6c();
    virtual void vfn_0x70();
    virtual void vfn_0x74();
    virtual void vfn_0x78();
    virtual void vfn_0x7c();
    virtual void vfn_0x80();
    virtual void vfn_0x84();
    virtual void vfn_0x88();
    virtual void vfn_0x8c();
    virtual void vfn_0x90();
    virtual void vfn_0x94();
    virtual void vfn_0x98();
    virtual void vfn_0x9c();
    virtual void vfn_0xa0();
    virtual void vfn_0xa4();
    virtual void vfn_0xa8();
    virtual void vfn_0xac();
    virtual void vfn_0xb0();
    virtual void vfn_0xb4();
    virtual void vfn_0xb8();
    virtual void vfn_0xbc();
    virtual void vfn_0xc0();
    virtual void vfn_0xc4();
    virtual void vfn_0xc8();
    virtual void vfn_0xcc();
    virtual void vfn_0xd0();
    virtual void vfn_0xd4();
    virtual void vfn_0xd8();
    virtual void vfn_0xdc();
    virtual void vfn_0xe0();
    virtual void vfn_0xe4();
    virtual void vfn_0xe8();
    virtual void vfn_0xec();
    virtual void vfn_0xf0();
    virtual void vfn_0xf4();
    virtual void vfn_0xf8();
    virtual void vfn_0xfc();
    virtual void vfn_0x100();
    virtual void vfn_0x104();
    virtual void vfn_0x108();
    virtual void vfn_0x10c();
    virtual void vfn_0x110();
    virtual void Reg(void (__cdecl* cb)(), int z);
};
struct G225X_0061C690 { void Init_007d2b50(int,int,int,int,int,int,int,int,int,int,int,float,int,int); };
struct G225Nd_0061C690 { int a, parent, left, right; };
struct G225C_0061C690 {
    G225Nd_0061C690* head;
    int size;
    void Free_0046f820(int n);
    void Ins_0049a050(void* out, const void* v);
};
G225Sw_0061C690* __cdecl G225F_008793ec();
void __cdecl FUN_0061c520();
extern char DAT_00b45250;
extern G225U_0061C690* DAT_00b45254;
extern G225U_0061C690* DAT_00b43ca8;
extern G225U_0061C690* DAT_00b45258;
extern G225R_0061C690* DAT_00b43c94;
extern G225X_0061C690 DAT_00b45260, DAT_00b45268, DAT_00b45270;
extern G225C_0061C690 DAT_00b4528c;
extern int DAT_00aa7d40[];
#pragma code_seg(".text$0061C690")
bool __cdecl G225_0061C690()
{
    if (!DAT_00b45250) {
        DAT_00b45250 = 1;
        DAT_00b45254 = DAT_00b43ca8;
        if (DAT_00b43ca8) DAT_00b43ca8->AddRef();
        G225P_0061C690 q;
        q.p = 0;
        G225Sw_0061C690* w = G225F_008793ec();
        if (w) w->Get(0x1ac0e11a, 0xfac0e219, &q);
        DAT_00b45258 = q.p;
        q.p->AddRef();
        DAT_00b43c94->Reg(FUN_0061c520, 0);
        DAT_00b45260.Init_007d2b50(1,1,1,1,1,1,1,3,4,5,4,0.1f,1,-1);
        DAT_00b45268.Init_007d2b50(1,1,1,0,0,1,1,3,-1,-1,-1,-1.0f,1,-1);
        DAT_00b45270.Init_007d2b50(1,1,1,1,1,1,1,2,1,1,4,0.1f,1,-1);
        if (DAT_00b4528c.size) {
            DAT_00b4528c.Free_0046f820(DAT_00b4528c.head->parent);
            DAT_00b4528c.head->left = (int)DAT_00b4528c.head;
            DAT_00b4528c.head->parent = 0;
            DAT_00b4528c.head->right = (int)DAT_00b4528c.head;
            DAT_00b4528c.size = 0;
        }
        struct { int a; int b; } out;
        int* p = DAT_00aa7d40;
        int n = 13;
        do {
            DAT_00b4528c.Ins_0049a050(&out, p);
            p++;
        } while (--n);
        q.Dtor_004495c0();
    }
    return true;
}
#pragma code_seg()
