extern "C" int __cdecl atexit(void (__cdecl *)(void));
void Free_00A74E20(void *);
struct N_00A74E20 { N_00A74E20 *next; };
extern N_00A74E20 *head_00A74E20;   // 0xB0D3E4
void __cdecl Term_00A74E20();
#pragma code_seg(".text$00A74E20")
void __cdecl Init_00A74E20()
{
    atexit(Term_00A74E20);
}
#pragma code_seg(".text$00A7D210")
void __cdecl Term_00A74E20()
{
    while (head_00A74E20) { N_00A74E20 *n = head_00A74E20; head_00A74E20 = n->next; Free_00A74E20(n); }
}
#pragma code_seg()
