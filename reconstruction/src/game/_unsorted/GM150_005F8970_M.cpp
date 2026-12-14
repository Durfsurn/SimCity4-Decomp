struct G150S_005F8970 {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8();
    virtual void Set(const char* s);
    virtual void vfn_0x10(); virtual void vfn_0x14();
    virtual char* Data();
    virtual unsigned Length();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
    virtual void Trunc(unsigned n);
};
struct G150S2_005F8970 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual char* Data(unsigned off); };
unsigned __cdecl FUN_009106a9(char* p, unsigned n, int m);
#pragma code_seg(".text$005F8970")
void __cdecl G150F_005F8970(G150S_005F8970* a, G150S_005F8970* b, unsigned limit)
{
    unsigned pos = 0;
    char* d = a->Data();
    unsigned len = b->Length();
    if (limit > len) limit = len;
    while (pos < limit) {
        unsigned m = FUN_009106a9(d + pos, len - pos, -2);
        if (pos + m > limit) break;
        pos += m;
    }
    if (a == b) {
        if (pos < len) b->Trunc(pos);
    } else {
        b->Set(((G150S2_005F8970*)a)->Data(pos));
    }
}
#pragma code_seg()
