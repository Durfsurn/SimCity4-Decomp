struct G27S { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual const char *c_str(); };
struct G27M { int *find(const G27S *k); int *at(const G27S *k); };
extern G27M G27map;
extern int G27end;
int __cdecl G27isdigit(int);
int __cdecl G27atoi(const char *);
#pragma code_seg(".text$00672420")
int G27f(G27S *s)
{
    if (G27isdigit(*s->c_str()))
        return G27atoi(s->c_str());
    if ((int)G27map.find(s) != G27end)
        return *G27map.at(s);
    return 0;
}
#pragma code_seg()
