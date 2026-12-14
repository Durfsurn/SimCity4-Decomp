#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct A1_V3_00425030 { float x, y, z; };
struct A1_Util_00425030 { void Project(A1_V3_00425030*); };
struct A1_Obj_00425030 { V4 V4 V1 V1 virtual void GetBounds(A1_V3_00425030*, A1_V3_00425030*); };
struct A1_Sim_00425030 { V1 V1 V1 virtual A1_Obj_00425030* GetObj(); };
extern A1_Util_00425030* DAT_00b43dd8_00425030;
#pragma code_seg(".text$00425030")
static void UpdateResidence_00425030(A1_Sim_00425030* sim, int* x, int* y)
{
    A1_Util_00425030* u = DAT_00b43dd8_00425030;
    A1_V3_00425030 a, b;
    sim->GetObj()->GetBounds(&a, &b);
    u->Project(&a);
    u->Project(&b);
    *x = (int)((a.x + b.x) * 0.5f);
    if (a.y < b.y)
        *y = (int)(a.y - 5.0f);
    else
        *y = (int)(b.y - 5.0f);
}
#pragma code_seg()
struct A1_Pt_00425030 { int x, y; A1_Pt_00425030() {} A1_Pt_00425030(int a, int b) : x(a), y(b) {} A1_Pt_00425030(int b, int a, int) { y = b; x = a; } };
struct A1_Pt2_00425030 { int x, y; };
struct A1_Pt3_00425030 { int x, y, z; };
struct A1_Disp_00425030 { V4 V4 V4 V1 V1 V1 virtual void SetPos(void*); };
struct A1_Ctl_00425030 {
    void* vt;
    int m4;
    void* m8;
    A1_Sim_00425030* mC;
    char pad_0x10[0x7c];
    A1_Disp_00425030* m8C;
    void Update();
};
#pragma code_seg(".text$00425EA0")
void A1_Ctl_00425030::Update()
{
    if (m8 && mC && m8C) {
        int v[3];
        UpdateResidence_00425030(mC, &v[0], &v[2]);
        A1_Disp_00425030* d = m8C;
        A1_Pt_00425030 t;
        t.y = v[2];
        t.x = v[0];
        A1_Pt_00425030& p = *(A1_Pt_00425030*)v;
        p = t;
        d->SetPos(&p);
    }
}
#pragma code_seg()
// submitted: noratheexplora; model claude
