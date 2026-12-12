extern "C" int __cdecl atexit(void (__cdecl *)(void));
void Free_00A73840(void *);
struct N_00A73840 { N_00A73840 *next; };
extern N_00A73840 *head_00A73840;   // 0xB0A930
void __cdecl Term_00A73840();
#pragma code_seg(".text$00A73840")
void __cdecl Init_00A73840()
{
    atexit(Term_00A73840);
}
#pragma code_seg(".text$00A7BD70")
void __cdecl Term_00A73840()
{
    while (head_00A73840) { N_00A73840 *n = head_00A73840; head_00A73840 = n->next; Free_00A73840(n); }
}
#pragma code_seg()
