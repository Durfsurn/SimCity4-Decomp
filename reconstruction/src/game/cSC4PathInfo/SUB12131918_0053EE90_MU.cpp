//@@block 0053EE90
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
#include <hash_map>
#include <vector>
struct cS3DVector3_0053EE90 {
    float x, y, z;
    cS3DVector3_0053EE90() {}
    cS3DVector3_0053EE90(float a, float b, float c) : x(a), y(b), z(c) {}
    cS3DVector3_0053EE90 &operator=(const cS3DVector3_0053EE90 &o) { x = o.x; y = o.y; z = o.z; return *this; }
    cS3DVector3_0053EE90 operator-(const cS3DVector3_0053EE90 &o) const { return cS3DVector3_0053EE90(x - o.x, y - o.y, z - o.z); }
};
extern float kZeroF_b228c4_0053EE90;
struct PIPath_0053EE90 { std::vector<cS3DVector3_0053EE90> pts; int f; };
typedef std::hash_map<unsigned long, PIPath_0053EE90> PIMap_0053EE90;
struct cSC4PathInfo_0053EE90 {
    virtual void v00_0053EE90(); virtual void v01_0053EE90(); virtual void v02_0053EE90(); virtual void v03_0053EE90();
    virtual void v04_0053EE90(); virtual void v05_0053EE90(); virtual void v06_0053EE90(); virtual void v07_0053EE90();
    virtual void v08_0053EE90(); virtual void v09_0053EE90(); virtual void v0a_0053EE90(); virtual void v0b_0053EE90();
    virtual void v0c_0053EE90(); virtual void v0d_0053EE90(); virtual void v0e_0053EE90(); virtual void v0f_0053EE90();
    virtual bool UseElevation_0053EE90();
    virtual void v11_0053EE90(); virtual void v12_0053EE90(); virtual void v13_0053EE90(); virtual void v14_0053EE90();
    virtual bool GetDispatchDestination(unsigned long type, const cS3DVector3_0053EE90 &pt, cS3DVector3_0053EE90 &out, unsigned long *outKey);
    virtual bool GetPathMidpoint_0053EE90(PIPath_0053EE90 *path, cS3DVector3_0053EE90 *out);
    char pad_0xad[0x18];
    PIMap_0053EE90 paths;
};
#pragma code_seg(".text$0053EE90")
bool cSC4PathInfo_0053EE90::GetDispatchDestination(unsigned long type, const cS3DVector3_0053EE90 &pt, cS3DVector3_0053EE90 &out, unsigned long *outKey)
{
    bool found = false;
    float best = 0.0f;
    cS3DVector3_0053EE90 mid(kZeroF_b228c4_0053EE90, kZeroF_b228c4_0053EE90, kZeroF_b228c4_0053EE90);
    PIMap_0053EE90::iterator it;
    for (it = paths.begin(); it != paths.end(); ++it)
    {
        unsigned long key = (*it).first;
        if (type == 0 || ((key >> 24) & 0xf) == type)
        {
            if (GetPathMidpoint_0053EE90(&(*it).second, &mid))
            {
                cS3DVector3_0053EE90 d;
                d = pt - mid;
                if (!UseElevation_0053EE90())
                    d.y = 0.0f;
                float len = (float)sqrt(d.x * d.x + (d.y * d.y + d.z * d.z));
                if (len > best)
                {
                    best = len;
                    out = mid;
                    if (outKey)
                        *outKey = key;
                    found = true;
                }
            }
        }
    }
    return found;
}
#pragma code_seg()
// submitted: noratheexplora
