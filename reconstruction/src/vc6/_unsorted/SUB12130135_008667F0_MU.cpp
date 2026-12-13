// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct OpDefP_008667F0 { int a, b, c; int count; short *vals; };
struct OpNodeP_008667F0 { OpDefP_008667F0 *def; int x4, x8; int *args; int result; short *prev; };
struct OpDefB_008667F0 { int a; unsigned char b4, cnt; };
struct OpNodeB_008667F0 { OpDefB_008667F0 *def; int x4, x8; int *args; int result; };

extern "C" void __cdecl Cleanup_86EAC0_008667F0(void);
extern "C" int __cdecl atexit_9EF059_008667F0(void (__cdecl *)(void));
int __cdecl Start_86A260_008667F0(void);
void __cdecl Go_869B10_008667F0(void);
extern char g_inited_B508E6_008667F0;

#pragma code_seg(".text$008667F0")
void __cdecl OpEdge_008667F0_008667F0(OpNodeP_008667F0 *n)
{
    OpDefP_008667F0 *d = n->def;
    for (int i = 0; i < d->count; i++) {
        if (n->prev[i] <= 0 && n->args[i] > 0)
            n->result = d->vals[i];
        n->prev[i] = (short)n->args[i];
    }
}


#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
