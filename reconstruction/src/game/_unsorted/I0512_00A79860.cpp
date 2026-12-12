extern "C" int __cdecl atexit(void (__cdecl *)(void));
inline void *operator new(unsigned int, void *p) { return p; }
struct A_00A79860 { A_00A79860() {} };
struct G_00A79860 { int v[3]; G_00A79860(const char *, const A_00A79860 &); ~G_00A79860(); };
extern G_00A79860 g_00A79860;   // 0xBACFA4
extern const char text_00A79860[];   // 0xA80BF0
void __cdecl Term_00A79860();
#pragma code_seg(".text$00A79860")
void __cdecl Init_00A79860()
{
    new (&g_00A79860) G_00A79860(text_00A79860, A_00A79860());
    atexit(Term_00A79860);
}
#pragma code_seg(".text$00A7F9D0")
void __cdecl Term_00A79860()
{
    g_00A79860.~G_00A79860();
}
#pragma code_seg()
