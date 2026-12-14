struct Fmt {
    int a, b, c, d;
    void Convert(const Fmt& src, const Fmt& dst);
};
struct cIStream {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14();
    virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
    virtual void GetFormat(Fmt* out);
};
class cMpegBase {
public:
    virtual void vfn_0x0();
    int m4;
    cIStream* m8;
    int mc, m10;
    Fmt m14;
    char pad_0x24[0x3e - 0x24];
    bool m3e;
    void SetFormat(const Fmt& f);
};
// @place 00A64440 ?SetFormat@cMpegBase@@QAEXABUFmt@@@Z
void cMpegBase::SetFormat(const Fmt& f)
{
    Fmt cur;
    m14 = f;
    m8->GetFormat(&cur);
    m14.Convert(f, cur);
    m3e = true;
}
// submitted: m1-a; model opus
