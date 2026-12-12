extern "C" int __cdecl atexit(void (__cdecl *)(void));
inline void *operator new(unsigned int, void *p) { return p; }
struct A_00A797D0 { A_00A797D0() {} };
struct G_00A797D0 { int v[3]; G_00A797D0(const char *, const A_00A797D0 &); ~G_00A797D0(); };
extern G_00A797D0 g_00A797D0;   // 0xBACFD4
extern const char text_00A797D0[];   // 0xA80BF0
void __cdecl Term_00A797D0();
#pragma code_seg(".text$00A797D0")
void __cdecl Init_00A797D0()
{
    new (&g_00A797D0) G_00A797D0(text_00A797D0, A_00A797D0());
    atexit(Term_00A797D0);
}
#pragma code_seg(".text$00A7F9A0")
void __cdecl Term_00A797D0()
{
    g_00A797D0.~G_00A797D0();
}
#pragma code_seg()
