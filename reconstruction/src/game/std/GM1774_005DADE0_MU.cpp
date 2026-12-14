//@@block 005DADE0
#include <vector>
struct Fill_5DA_005DADE0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); };
struct Strm_5DA_005DADE0 : Fill_5DA_005DADE0 {
    virtual bool WriteU8(unsigned char v); // 0x14
    virtual void f6_005DADE0(); virtual void f7(); virtual void f8_005DADE0();
    virtual bool WriteU32(unsigned long v); // 0x24
};
typedef std::vector<std::vector<unsigned char> > M_5DA_005DADE0;
#pragma code_seg(".text$005DADE0")
Strm_5DA_005DADE0 &__cdecl operator<<(Strm_5DA_005DADE0 &s, const M_5DA_005DADE0 &m)
{
    s.WriteU32(m.size());
    s.WriteU32(m.size() ? m[0].size() : 0);
    int n = m.size();
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            s.WriteU8(m[i][j]);
    return s;
}
#pragma code_seg()
