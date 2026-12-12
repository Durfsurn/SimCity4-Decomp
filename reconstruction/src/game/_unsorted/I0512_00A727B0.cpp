extern "C" int __cdecl atexit(void (__cdecl *)(void));
struct T_00A727B0 { int v; ~T_00A727B0(); };
extern T_00A727B0 g_00A727B0;   // 0xB09988
void __cdecl Term_00A727B0();
#pragma code_seg(".text$00A727B0")
void __cdecl Init_00A727B0()
{
    atexit(Term_00A727B0);
}
#pragma code_seg(".text$00A7B3D0")
void __cdecl Term_00A727B0()
{
    g_00A727B0.~T_00A727B0();
}
#pragma code_seg()
