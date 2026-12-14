// 00586030: height = max(terrain + level - 50, h) through a const-ref max helper.
template<class T> inline const T& Max_586030_00586030(const T& a, const T& b) { return a < b ? b : a; }
struct I586030_00586030 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();
  virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
  virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
  virtual float H(int x, int z) = 0; };
struct G586030_00586030 {
  char pad_0xad[0xc]; I586030_00586030* src; float level; float** grid; char pad_0xad2[0x10]; int w;
  float F(float u, int x, int z);
};
#pragma code_seg(".text$00586030")
float G586030_00586030::F(float u, int x, int z)
{
    float h = src->H(x, z);
    float t = (*grid)[w * z + x];
    if (h < level) {
        float m = t + level - 50.0f;
        return Max_586030_00586030(m, h);
    }
    return t + h;
}
#pragma code_seg()
