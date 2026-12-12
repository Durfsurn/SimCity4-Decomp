extern "C" int __cdecl atexit(void (__cdecl *)(void));
void Free_00A73040(void *);
struct N_00A73040 { N_00A73040 *next; };
extern N_00A73040 *head_00A73040;   // 0xB0A684
void __cdecl Term_00A73040();
#pragma code_seg(".text$00A73040")
void __cdecl Init_00A73040()
{
    atexit(Term_00A73040);
}
#pragma code_seg(".text$00A7B930")
void __cdecl Term_00A73040()
{
    while (head_00A73040) { N_00A73040 *n = head_00A73040; head_00A73040 = n->next; Free_00A73040(n); }
}
#pragma code_seg()
