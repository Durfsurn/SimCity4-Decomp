extern "C" int __cdecl atexit(void (__cdecl *)(void));
struct I_00A70960 { virtual void f0(); virtual void f1(); virtual void Release(); };
extern I_00A70960 *ptr_00A70960;   // 0xB20E0C
void __cdecl Term_00A70960();
#pragma code_seg(".text$00A70960")
void __cdecl Init_00A70960()
{
    atexit(Term_00A70960);
}
#pragma code_seg(".text$00A7A340")
void __cdecl Term_00A70960()
{
    if (ptr_00A70960) ptr_00A70960->Release();
}
#pragma code_seg()
