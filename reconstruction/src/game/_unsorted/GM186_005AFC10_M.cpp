struct G186E_005AFC10 { unsigned a; char b[12]; char c[12]; };
struct G186S_005AFC10 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
  virtual void Cnt(unsigned); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void Put(unsigned); };
struct G186V_005AFC10 { G186E_005AFC10 *b, *e; };
void FUN_005da580(G186S_005AFC10*, void*);
G186S_005AFC10* __cdecl FUN_005afc10(G186S_005AFC10* s, G186V_005AFC10* v);
#pragma code_seg(".text$005AFC10")
G186S_005AFC10* __cdecl FUN_005afc10(G186S_005AFC10* s, G186V_005AFC10* v)
{
    unsigned n = v->e - v->b;
    s->Cnt(n);
    for (unsigned i = 0; i < n; i++) {
        G186E_005AFC10 *el = &v->b[i];
        s->Put(el->a);
        FUN_005da580(s, &el->b);
        FUN_005da580(s, &el->c);
    }
    return s;
}
#pragma code_seg()
