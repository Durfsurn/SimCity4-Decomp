extern "C" int __cdecl atexit(void (__cdecl *)(void));
void Free_00A72EB0(void *);
struct N_00A72EB0 { N_00A72EB0 *next; };
extern N_00A72EB0 *head_00A72EB0;   // 0xB0A5C8
void __cdecl Term_00A72EB0();
#pragma code_seg(".text$00A72EB0")
void __cdecl Init_00A72EB0()
{
    atexit(Term_00A72EB0);
}
#pragma code_seg(".text$00A7B900")
void __cdecl Term_00A72EB0()
{
    while (head_00A72EB0) { N_00A72EB0 *n = head_00A72EB0; head_00A72EB0 = n->next; Free_00A72EB0(n); }
}
#pragma code_seg()
