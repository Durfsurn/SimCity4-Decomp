//@@block 00676BE0
struct Def676 { int a; unsigned key; };
struct Pair676 { unsigned first; int second; };
struct HNode676 { HNode676* next; Pair676 val; };
struct Map676 { int m[5]; HNode676* Find(const int& key); Pair676* Insert(const Pair676& pr); };
struct Vec676 { Def676** first; Def676** last; Def676** cap; void PushBack(Def676* const& v); unsigned size() const { return last - first; } };
struct Parser676 { char pad[0x68]; Def676* cur; Map676 macros; Vec676 defs; };
extern "C" void __cdecl ParseError_676(void* self, const char* msg);
extern "C" __declspec(noreturn) void __stdcall CxxThrow_676(void* obj, void* info);
extern char g_ti_00b024f4;
struct EndDef676 { void Parse(int a, Parser676* p); };
#pragma code_seg(".text$00676BE0")
void EndDef676::Parse(int a, Parser676* p)
{
    Def676** pc = &p->cur;
    if (*pc == 0)
    {
        char err[28];
        ParseError_676(err, "Found enddef without matching define");
        CxxThrow_676(err, &g_ti_00b024f4);
    }
    Map676* mp = &p->macros;
    unsigned key = (*pc)->key;
    Vec676* dv = &p->defs;
    HNode676* n = mp->Find(key);
    int* slot;
    if (n == 0)
    {
        Pair676 pr;
        pr.first = key;
        pr.second = 0;
        slot = &mp->Insert(pr)->second;
    }
    else
    {
        slot = &n->val.second;
    }
    *slot = dv->size();
    dv->PushBack(*pc);
    *pc = 0;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: old draft passed an uninitialised key to Find and an uninitialised pair to Insert
// improves: 00676BE0
