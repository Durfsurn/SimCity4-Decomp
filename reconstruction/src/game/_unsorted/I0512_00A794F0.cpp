extern "C" int __cdecl atexit(void (__cdecl *)(void));
void Free_00A794F0(void *);
struct N_00A794F0 { N_00A794F0 *next; };
extern N_00A794F0 *head_00A794F0;   // 0xB17AC4
void __cdecl Term_00A794F0();
#pragma code_seg(".text$00A794F0")
void __cdecl Init_00A794F0()
{
    atexit(Term_00A794F0);
}
#pragma code_seg(".text$00A7F750")
void __cdecl Term_00A794F0()
{
    while (head_00A794F0) { N_00A794F0 *n = head_00A794F0; head_00A794F0 = n->next; Free_00A794F0(n); }
}
#pragma code_seg()
