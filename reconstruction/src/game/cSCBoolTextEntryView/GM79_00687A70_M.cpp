struct Sv79_00687A70 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual unsigned Len(); };
struct Ss79_00687A70 : Sv79_00687A70 { char *p; void Fix(); };
int __cdecl IsA79_009EF56A(int c);
int __cdecl Up79_009F0CB6(int c);
int __cdecl Ai79_0090FE93(const char *s);
#pragma code_seg(".text$00687A70")
bool __stdcall Cv79_00687A70(Ss79_00687A70 *s)
{
    s->Fix();
    if (s->Len() > 0) {
        if (IsA79_009EF56A(*s->p))
            return Up79_009F0CB6(*s->p) == 0x54;
        char *q = s->p;
        return Ai79_0090FE93(q) != 0;
    }
    return false;
}
#pragma code_seg()
