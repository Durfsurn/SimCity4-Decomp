#include <string>
unsigned int __cdecl RZCountChars_004D8670(char const *, unsigned int, int);
unsigned int __cdecl NextCharLenB_004D8670(char const *, unsigned int, int);
struct IStr4D8_004D8670 {
    virtual void s0_004D8670(); virtual void s1(); virtual void s2(); virtual void s3_004D8670(); virtual void vfn_0x10(); virtual void vfn_0x14();
    virtual const char *Data() const; virtual unsigned int Strlen() const;
};
struct RStr4D8_004D8670 : IStr4D8_004D8670 { std::string s; };
struct L4D8_004D8670 { virtual void s0_004D8670(); virtual void s1(); virtual void s2(); virtual void s3_004D8670(); virtual void SetText(IStr4D8_004D8670 *); };
struct C4D8_004D8670 {
    char pad_u1[0x30]; L4D8_004D8670 *f30; char pad_0x34[0x3c - 0x34]; RStr4D8_004D8670 str; char pad_u2[0x64 - 0x3c - sizeof(RStr4D8_004D8670)]; int f64;
    void AppendText(IStr4D8_004D8670 *src);
};
#pragma code_seg(".text$004D8670")
void C4D8_004D8670::AppendText(IStr4D8_004D8670 *src)
{
    unsigned int count = RZCountChars_004D8670(str.Data(), str.Strlen(), f64);
    unsigned int i = 0;
    unsigned int len = src->Strlen();
    const char *data = src->Data();
    while (i < len)
    {
        if (count > 0x20)
            break;
        unsigned int n = NextCharLenB_004D8670(data + i, len - i, f64);
        const char *p = data + i;
        if (*p != 10)
            str.s.append(p, p + n);
        i += n;
        count++;
    }
    f30->SetText(&str);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
