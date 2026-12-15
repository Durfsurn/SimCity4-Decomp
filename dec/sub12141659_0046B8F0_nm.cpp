//@@block 0046B8F0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern "C" double sin(double);
extern "C" double cos(double);
#pragma intrinsic(sin, cos)
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3 operator*(float s) const { return Vec3(x * s, y * s, z * s); }
    Vec3 operator+(const Vec3& o) const { return Vec3(x + o.x, y + o.y, z + o.z); }
    Vec3 operator-(const Vec3& o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
};
struct Mat { int k; Vec3 rgb; float a; };
struct Xf {
    unsigned char ver; unsigned char flags; short pad; float m[3][3]; Vec3 t; float s;
    __forceinline Xf() {
        m[0][0] = 1.0f; m[1][0] = 0.0f; m[2][0] = 0.0f;
        m[0][1] = 0.0f; m[1][1] = 1.0f; m[2][1] = 0.0f;
        m[0][2] = 0.0f; m[1][2] = 0.0f; m[2][2] = 1.0f;
        s = 1.0f;
        t.x = 0.0f; t.y = 0.0f; t.z = 0.0f;
        flags = 0; ver = 0;
    }
    __forceinline Vec3 Col(int i) const { return Vec3(m[0][i], m[1][i], m[2][i]); }
    __forceinline void SetCol(int i, const Vec3& v) { m[0][i] = v.x; m[1][i] = v.y; m[2][i] = v.z; }
    __forceinline void RotateY(const float &a) {
        float c = (float)cos(a);
        float s = (float)sin(a);
        Vec3 c0 = Col(0);
        SetCol(0, Col(0) * c - Col(2) * s);
        SetCol(2, c0 * s + Col(2) * c);
        flags |= 4; ++ver;
    }
};
struct IXf { V4 V4 V1 virtual void GetXf(Xf*); virtual void SetXf(const Xf*); };
struct IMdl { V4 V4 V4 virtual void Show(int, int); V1 V1 virtual void GetMat(Mat*); virtual void SetMat(const Mat*); };
struct IInd : virtual IXf {
    virtual IMdl* GetModel(); V4 V1 V1 V1 virtual void SetZoomRot(int, int); V4 V1 V1 virtual void SetParam(int);
    V1 V1 virtual void SetAlpha(bool, float); V1 virtual void Enable(int);
};
struct Params { char pad[0x5c]; float m5c; };
struct TT { Params* GetPlayerDriveParams(); };
struct AA { char pad[0x60]; unsigned m60; };
struct IOcc { V1 V1 virtual void Release(); V16 V4 V4 V4 virtual bool Is(int); V16 V4 V4 virtual AA* Get56(); V4 V4 V1 V1 virtual TT* Get67(); };
struct IUnk { virtual bool QI(unsigned, void**); V4 V1 V1 V1 virtual void GetPos(Vec3*); };
struct Proc { void LightModel(int, int); };
struct ViewUtil { void GetZoomAndRotation(int*, int*); };
struct View {
    char pad[8]; IUnk* m8; char pad2[0xc8]; float md4; char pad3[0x20]; float mf8;
    unsigned mfc;
    IInd* m100; char pad4[8]; Proc* m10c;
};
extern int g_b43ddc;
extern ViewUtil* g_b43dd8;
extern float g_b21600;
extern float g_b07f6c;
struct cSC4DispatchVehicleView { void Update3DModelIndicator(int, View*, int); };
#pragma code_seg(".text$0046B8F0")
void cSC4DispatchVehicleView::Update3DModelIndicator(int a0, View* v, int a2)
{
    AA *a;
    if (!v->m8 || !v->m100)
    {
        return;
    }
    IInd* c_61 = v->m100;
    IMdl* mdl = c_61->GetModel();
    {
        {
            IOcc* occ = 0;
            float frac = 0.0f;
            if (v->m8->QI(0xa9b40f05, (void**)&occ) && occ)
            {
                a = occ->Get56();
                TT* t = occ->Get67();
                if (a && t)
                {
                    Params* p = t->GetPlayerDriveParams();
                    if (occ->Is(0x8000000))
                    {
                        frac = 1.0f;
                    }
                    else
                    {
                        if (p && p->m5c != 0.0f)
                        {
                            frac = (float)a->m60 / p->m5c;
                        }
                    }
                }
            }
            if ((unsigned char)(v->mfc >> 9) & 1)
            {
                Mat m;
                Vec3 col = Vec3(0.921875f, 0.0546875f, 0.05859375f) * frac + Vec3(0.12890625f, 0.89453125f, 0.09765625f) * (1.0f - frac);
                mdl->GetMat(&m);
                m.rgb = col;
                m.a = 1.0f;
                mdl->SetMat(&m);
            }
            if (v->m10c)
            {
                v->m10c->LightModel(g_b43ddc, 0);
            }
            Vec3 pos(g_b21600, g_b21600, g_b21600);
            v->m8->GetPos(&pos);
            int zoom, rot;
            g_b43dd8->GetZoomAndRotation(&zoom, &rot);
            v->m100->SetZoomRot(zoom, rot);
            pos.y = (pos.y + 10.0f) + v->md4 * 0.5f;
            {
                Xf xf;
                v->m100->GetXf(&xf);
                xf.flags &= 0xfe;
                ++xf.ver;
                xf.t = pos;
                xf.flags |= 1;
                ++xf.ver;
                xf.RotateY(g_b07f6c * 0.017453292f);
                v->m100->SetXf(&xf);
            }
            v->m100->SetAlpha(v->mf8 < 1.0f, v->mf8);
            v->m100->SetParam(a2);
            v->m100->Enable(1);
            mdl->Show(a0, 0);
            if (occ)
            {
                occ->Release();
            }
        }
    }
}


#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0046B8F0
