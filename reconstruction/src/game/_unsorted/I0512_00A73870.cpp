extern "C" int __cdecl atexit(void (__cdecl *)(void));
void Free_00A73870(void *);
struct N_00A73870 { N_00A73870 *next; };
extern N_00A73870 *head_00A73870;   // 0xB0A940
void __cdecl Term_00A73870();
#pragma code_seg(".text$00A73870")
void __cdecl Init_00A73870()
{
    atexit(Term_00A73870);
}
#pragma code_seg(".text$00A7BDA0")
void __cdecl Term_00A73870()
{
    while (head_00A73870) { N_00A73870 *n = head_00A73870; head_00A73870 = n->next; Free_00A73870(n); }
}
#pragma code_seg()
