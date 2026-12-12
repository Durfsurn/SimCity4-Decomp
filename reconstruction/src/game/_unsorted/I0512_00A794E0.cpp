extern "C" int __cdecl atexit(void (__cdecl *)(void));
void Free_00A794E0(void *);
struct N_00A794E0 { N_00A794E0 *next; };
extern N_00A794E0 *head_00A794E0;   // 0xB17AB4
void __cdecl Term_00A794E0();
#pragma code_seg(".text$00A794E0")
void __cdecl Init_00A794E0()
{
    atexit(Term_00A794E0);
}
#pragma code_seg(".text$00A7F720")
void __cdecl Term_00A794E0()
{
    while (head_00A794E0) { N_00A794E0 *n = head_00A794E0; head_00A794E0 = n->next; Free_00A794E0(n); }
}
#pragma code_seg()
