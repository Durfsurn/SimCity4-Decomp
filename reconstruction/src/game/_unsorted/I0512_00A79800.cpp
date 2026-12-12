extern "C" int __cdecl atexit(void (__cdecl *)(void));
inline void *operator new(unsigned int, void *p) { return p; }
struct A_00A79800 { A_00A79800() {} };
struct G_00A79800 { int v[3]; G_00A79800(const char *, const A_00A79800 &); ~G_00A79800(); };
extern G_00A79800 g_00A79800;   // 0xBACFBC
extern const char text_00A79800[];   // 0xAE54A0
void __cdecl Term_00A79800();
#pragma code_seg(".text$00A79800")
void __cdecl Init_00A79800()
{
    new (&g_00A79800) G_00A79800(text_00A79800, A_00A79800());
    atexit(Term_00A79800);
}
#pragma code_seg(".text$00A7F9B0")
void __cdecl Term_00A79800()
{
    g_00A79800.~G_00A79800();
}
#pragma code_seg()
