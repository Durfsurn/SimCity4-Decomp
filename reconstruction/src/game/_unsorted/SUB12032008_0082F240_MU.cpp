#include <vector>
#include <math.h>
struct R28_82F240_0082F240 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54();
    virtual void Draw(unsigned long* p, unsigned int n); };
struct TS_0082F240_0082F240 {
    char pad_0xad0[0x28];
    R28_82F240_0082F240* r;
    int p2c, p30;
    int clipL, clipT, clipR, clipB;
    char pad_0x44[0xb8 - 0x44];
    std::vector<unsigned long> v;
    void FUN_0082f240(float* p, int count);
};
//@@block 0082F240
#pragma code_seg(".text$0082F240")
void TS_0082F240_0082F240::FUN_0082f240(float* p, int count)
{
    int n = count >> 1;
    v.clear();
    for (int i = 0; i < n; i++) {
        int x0 = (int)ceil(p[0] - 0.5f);
        int y0 = (int)ceil(p[1] - 0.5f);
        int x1 = (int)ceil(p[2] - 0.5f);
        int y1 = (int)ceil(p[3] - 0.5f);
        p += 4;
        if (x0 < clipL) x0 = clipL;
        if (y0 < clipT) y0 = clipT;
        if (x1 > clipR) x1 = clipR;
        if (y1 > clipB) y1 = clipB;
        if (y1 > y0 && x1 > x0) {
            int old = v.size();
            v.resize(old + (y1 - y0) * 2);
            unsigned long* q = &v[old];
            for (int y = y0; y < y1; y++) {
                q[0] = (y << 16) + x0;
                q[1] = (y << 16) + x1;
                q += 2;
            }
        }
    }
    if (!v.empty())
        r->Draw(&v[0], v.size() / 2);
}
// submitted: wave20-d; model claude-opus-5-5
