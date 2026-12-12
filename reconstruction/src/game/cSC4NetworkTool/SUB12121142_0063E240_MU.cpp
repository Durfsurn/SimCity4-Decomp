// 0063E340 builds the "<type><type>IntersectionSolutions" key for a pair of
// network types and hands it to o->s13; 0063E240 is the file-static
// custom-convention helper that appends one network type name (string in
// eax, type in ecx), which only compiles that way next to its caller.
void *__cdecl Alloc_0090CF54_0063E240(unsigned n);
void __cdecl Free_0090CF63_0063E240(void *p);
struct Fwd_0063E240 {};
struct StrPart_0063E240 {
    char *b, *e, *c;
    void Append(const char *s);                                   // 0x410F00
    StrPart_0063E240 &AppendRange_0063E240(const char *f, const char *l, const Fwd_0063E240 &);   // 0x40EBC0
    __forceinline StrPart_0063E240 &AppendSpan(const char *f, const char *l) { Fwd_0063E240 tag; return AppendRange_0063E240(f, l, tag); }
};
struct Str_0063E340_0063E240 { void *vt; StrPart_0063E240 s; int z; };
#define SINIT_0063E240(x) x.s.b = 0; x.s.e = 0; x.s.c = 0; x.s.b = (char *)Alloc_0090CF54_0063E240(8); x.s.e = x.s.b; x.s.c = x.s.b + 8; *x.s.b = 0; x.vt = (void *)0xa80810; x.z = 0;
#define SFREE_0063E240(x) x.vt = (void *)0xa80810; if (x.s.b) Free_0090CF63_0063E240(x.s.b);
struct Obj_0063E340_0063E240 {
    virtual void v0_0063E240(); virtual void v1_0063E240(); virtual void v2_0063E240(); virtual void v3(); virtual void v4(); virtual void v5_0063E240(); virtual void v6_0063E240();
    virtual void v7_0063E240(); virtual void v8_0063E240(); virtual void v9_0063E240(); virtual void v10_0063E240(); virtual void v11_0063E240(); virtual void v12_0063E240();
    virtual void s13(Str_0063E340_0063E240 *key, void *cb, int extra);
};
void Callback_0063D080_0063E240();

#pragma code_seg(".text$0063E240")
static __declspec(noinline) void AppendNetworkName_0063E240(Str_0063E340_0063E240 *str, int type)
{
    switch (type)
    {
    case 0: str->s.Append("Road"); break;
    case 3: str->s.Append("Street"); break;
    case 1: str->s.Append("Rail"); break;
    case 6: str->s.Append("Avenue"); break;
    case 2: str->s.Append("Highway"); break;
    case 4: str->s.Append("Pipe"); break;
    case 5: str->s.Append("PowerLine"); break;
    case 7: str->s.Append("Subway"); break;
    case 8: str->s.Append("LightRail"); break;
    case 9: str->s.Append("Monorail"); break;
    case 10: str->s.Append("OneWayRoad"); break;
    case 11: str->s.Append("DirtRoad"); break;
    case 12: str->s.Append("GroundHighway"); break;
    }
}

#pragma code_seg(".text$0063E340")
void __cdecl FUN_0063e340_0063E240(Obj_0063E340_0063E240 *o, int a, int b, int extra)
{
    Str_0063E340_0063E240 key;
    SINIT_0063E240(key);
    AppendNetworkName_0063E240(&key, a < b ? a : b);
    AppendNetworkName_0063E240(&key, a < b ? b : a);
    const char *t = "IntersectionSolutions";
    key.s.AppendSpan(t, t + 21);
    o->s13(&key, (void *)Callback_0063D080_0063E240, extra);
    SFREE_0063E240(key);
}
#pragma code_seg()
// submitted: noratheexplora; model claude
