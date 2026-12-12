void __cdecl RZSTLFree_00662BE0(void*);
struct cAlloc_00662BE0 { cAlloc_00662BE0() {} };
struct cStr_00662BE0 {
    char* b; char* e; char* c;
    cStr_00662BE0(const cStr_00662BE0& src, unsigned pos, unsigned n, const cAlloc_00662BE0& a);
    void assign(const char* f, const char* l, const cAlloc_00662BE0& a);
    bool IsNot(const cStr_00662BE0* o) const { return o != this; }
    cStr_00662BE0& operator=(const cStr_00662BE0& o) { if (&o != this) assign(o.b, o.e, cAlloc_00662BE0()); return *this; }
};
struct cIGZString { virtual void q0_00662BE0(); };
struct cRZString : cIGZString, cStr_00662BE0 { unsigned rc; };
struct StrHolder_00662BE0 { int pre; cStr_00662BE0 s; int post; StrHolder_00662BE0(const cStr_00662BE0& o) : s(o, 0, (unsigned)-1, cAlloc_00662BE0()) {} };
#pragma code_seg(".text$00662BE0")
void __cdecl SwapStrings_00662BE0(cRZString* a, cRZString* b)
{
    StrHolder_00662BE0 tmp_00662BE0(*static_cast<cStr_00662BE0*>(a));
    a->cStr_00662BE0::operator=(*static_cast<cStr_00662BE0*>(b));
    char* p;
    if (b->IsNot(&tmp_00662BE0.s)) {
        p = tmp_00662BE0.s.b;
        b->assign(p, tmp_00662BE0.s.e, cAlloc_00662BE0());
    } else
        p = tmp_00662BE0.s.b;
    if (p)
        RZSTLFree_00662BE0(p);
}
#pragma code_seg()
// submitted: noratheexplora; model claude
