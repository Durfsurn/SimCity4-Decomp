extern "C" int __cdecl atexit(void (__cdecl *)(void));
void Free_00A72EA0(void *);
struct N_00A72EA0 { N_00A72EA0 *next; };
extern N_00A72EA0 *head_00A72EA0;   // 0xB0A59C
void __cdecl Term_00A72EA0();
#pragma code_seg(".text$00A72EA0")
void __cdecl Init_00A72EA0()
{
    atexit(Term_00A72EA0);
}
#pragma code_seg(".text$00A7B8D0")
void __cdecl Term_00A72EA0()
{
    while (head_00A72EA0) { N_00A72EA0 *n = head_00A72EA0; head_00A72EA0 = n->next; Free_00A72EA0(n); }
}
#pragma code_seg()
