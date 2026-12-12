extern "C" int __cdecl atexit(void (__cdecl *)(void));
inline void *operator new(unsigned int, void *p) { return p; }
struct A_00A798C0 { A_00A798C0() {} };
struct G_00A798C0 { int v[3]; G_00A798C0(const char *, const A_00A798C0 &); ~G_00A798C0(); };
extern G_00A798C0 g_00A798C0;   // 0xBACFEC
extern const char text_00A798C0[];   // 0xAE5CA0
void __cdecl Term_00A798C0();
#pragma code_seg(".text$00A798C0")
void __cdecl Init_00A798C0()
{
    new (&g_00A798C0) G_00A798C0(text_00A798C0, A_00A798C0());
    atexit(Term_00A798C0);
}
#pragma code_seg(".text$00A7F9F0")
void __cdecl Term_00A798C0()
{
    g_00A798C0.~G_00A798C0();
}
#pragma code_seg()
