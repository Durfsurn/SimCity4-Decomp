#include <math.h>
#pragma intrinsic(sqrt, sin, cos)
extern const float kOne_b0dca0_007DB840;          // 0x00B0DCA0 (1.0f)
struct cS3DVector3_007DB840 {
    float x, y, z;
    cS3DVector3_007DB840() {}
    cS3DVector3_007DB840(float a, float b, float c) : x(a), y(b), z(c) {}
    void Set(float a, float b, float c) { x = a; y = b; z = c; }
    cS3DVector3_007DB840 &operator=(const cS3DVector3_007DB840 &o) { x = o.x; y = o.y; z = o.z; return *this; }
    cS3DVector3_007DB840 operator+(const cS3DVector3_007DB840 &o) const { return cS3DVector3_007DB840(x + o.x, y + o.y, z + o.z); }
    void operator+=(const cS3DVector3_007DB840 &o) { x += o.x; y += o.y; z += o.z; }
    void operator*=(float f) { x *= f; y *= f; z *= f; }
    float Length() const { return (float)sqrt(x * x + y * y + z * z); }
    void Normalize()
    {
        float s = kOne_b0dca0_007DB840 / Length();
        *this *= s;
    }
};
extern cS3DVector3_007DB840 gSunDir_b0dcec_007DB840;       // 0x00B0DCEC
extern cS3DVector3_007DB840 gMoonDir_b0dcf8_007DB840;      // 0x00B0DCF8
struct Util7F6CC0_007DB840 { static void RotateVector(float *v, int n); };
struct cRect_007DB840 { int x0, y0, x1, y1; };
struct cIGZBuffer {
    virtual void v00_007DB840(); virtual void v01_007DB840(); virtual void v02_007DB840(); virtual void v03_007DB840();
    virtual void v04_007DB840(); virtual void v05_007DB840(); virtual void v06_007DB840(); virtual void v07_007DB840();
    virtual void v08_007DB840(); virtual void v09_007DB840(); virtual void v10_007DB840(); virtual void v11_007DB840(); virtual void v12_007DB840(); virtual void v13_007DB840(); virtual void v14_007DB840();
    virtual void Fill(cRect_007DB840 *r, int base, int dx, int dy);
};
struct cColor_007DB840 { float r, g, b; cColor_007DB840() {} cColor_007DB840(const cColor_007DB840 &o) : r(o.r), g(o.g), b(o.b) {} cColor_007DB840 &operator=(const cColor_007DB840 &o) { r = o.r; g = o.g; b = o.b; return *this; } };
struct cSC4LightingManager_007DB840 {
    char pad_u1[9];
    bool mDirty;
    char pad_0xa[0x14 - 0xa];
    cIGZBuffer *mBuffer;
    char pad_0x18[0x4c - 0x18];
    cS3DVector3_007DB840 mDir1;
    cS3DVector3_007DB840 mDir2;
    cS3DVector3_007DB840 mDir3;
    char pad_0x70[0x7c - 0x70];
    float mRot[4];
    char pad_0x8c[0xd8 - 0x8c];
    cS3DVector3_007DB840 mBaseDir3;
    cColor_007DB840 mColXp, mColXn, mColYp, mColYp2, mColZp, mColZn;
    char pad_0x12c[0x134 - 0x12c];
    float mSizeX, mSizeZ;
    float mExtX, mExtZ;
    char pad_0x144[0x14c - 0x144];
    cS3DVector3_007DB840 mOrigin;
    cS3DVector3_007DB840 mStep;
    float mScale;
    char pad_0x168[0x18c - 0x168];
    int mBase;
    char pad_0x190[0x1c8 - 0x190];
    int mDX, mDY, mStart;
    bool mFill;
    cColor_007DB840 GetColor(const cS3DVector3_007DB840 *p);
    void Refill_007DB840();
    void Update(int level, int rot);
};
#pragma code_seg(".text$007DB840")
void cSC4LightingManager_007DB840::Update(int level, int rot)
{
    mDir2 = gSunDir_b0dcec_007DB840;
    mDir1 = gMoonDir_b0dcf8_007DB840;
    mDir3 = mBaseDir3;
    mDir1.Normalize();
    mDir2.Normalize();
    Util7F6CC0_007DB840::RotateVector(&mDir2.x, rot);
    Util7F6CC0_007DB840::RotateVector(&mDir1.x, rot);
    Util7F6CC0_007DB840::RotateVector(&mDir3.x, rot);
    float a = rot * -1.5707963705062866;
    float s = sin(a);
    float c = cos(a);
    mRot[0] = c;
    mRot[1] = -s;
    mRot[2] = s;
    mRot[3] = c;
    float k = mScale / ((float)(1 << level) * mExtZ);
    mOrigin.Set(mExtX * -0.5f, 0, mExtZ * 0.5f);
    mStep = cS3DVector3_007DB840(0, 0, -k);
    Util7F6CC0_007DB840::RotateVector(&mOrigin.x, rot);
    Util7F6CC0_007DB840::RotateVector(&mStep.x, rot);
    mOrigin += cS3DVector3_007DB840(mExtX * 0.5f, 0, mExtZ * 0.5f);
    if (mBuffer) {
        switch (rot) {
        case 0:
            mDX = (int)mSizeZ;
            mDY = 1;
            mStart = 0;
            break;
        case 3:
            mDX = 1;
            mDY = (int)-mSizeX;
            mStart = (int)((mSizeZ - 1.0f) * mSizeX);
            break;
        case 2:
            mDX = (int)-mSizeZ;
            mDY = -1;
            mStart = (int)(mSizeX * mSizeZ - 1.0f);
            break;
        case 1:
            mDX = -1;
            mDY = (int)mSizeX;
            mStart = (int)(mSizeX - 1.0f);
            break;
        }
        if (mFill) {
            cRect_007DB840 r;
            r.x0 = 0;
            r.y0 = 0;
            r.x1 = (int)(mSizeX - 1.0f);
            r.y1 = (int)(mSizeZ - 1.0f);
            mBuffer->Fill(&r, mBase + mStart * 4, mDY, mDX);
            Refill_007DB840();
        }
    }
    mDirty = true;
    mColXp = GetColor(&cS3DVector3_007DB840(1.0f, 0.0f, 0.0f));
    mColXn = GetColor(&cS3DVector3_007DB840(-1.0f, 0.0f, 0.0f));
    mColYp = GetColor(&cS3DVector3_007DB840(0.0f, 1.0f, 0.0f));
    mColYp2 = GetColor(&cS3DVector3_007DB840(0.0f, 1.0f, 0.0f));
    mColZp = GetColor(&cS3DVector3_007DB840(0.0f, 0.0f, 1.0f));
    mColZn = GetColor(&cS3DVector3_007DB840(0.0f, 0.0f, -1.0f));
}
#pragma code_seg()



// submitted: noratheexplora
