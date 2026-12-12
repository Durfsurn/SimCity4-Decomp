extern "C" int __cdecl atexit(void (__cdecl *)(void));
void Free_00A79500(void *);
struct N_00A79500 { N_00A79500 *next; };
extern N_00A79500 *head_00A79500;   // 0xB17AD4
void __cdecl Term_00A79500();
#pragma code_seg(".text$00A79500")
void __cdecl Init_00A79500()
{
    atexit(Term_00A79500);
}
#pragma code_seg(".text$00A7F780")
void __cdecl Term_00A79500()
{
    while (head_00A79500) { N_00A79500 *n = head_00A79500; head_00A79500 = n->next; Free_00A79500(n); }
}
#pragma code_seg()
