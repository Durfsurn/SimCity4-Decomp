#include <hash_map>
void __cdecl RZSTLFree_0047F950(void*);
struct cAlloc_0047F950 { cAlloc_0047F950() {} };
struct cStr_0047F950 {
    char* b; char* e; char* c;
    void assign(const char* f, const char* l, const cAlloc_0047F950& a);
    bool IsNot(const cStr_0047F950* o) const { return o != this; }
    cStr_0047F950& operator=(const cStr_0047F950& o) { if (&o != this) assign(o.b, o.e, cAlloc_0047F950()); return *this; }
};
struct __declspec(novtable) cIGZString { virtual void q(); };
struct cRZString : cIGZString, cStr_0047F950 {
    int rc;
    cRZString(const char* s); // 0x00408480
    cRZString& operator=(const cRZString& o) { cStr_0047F950::operator=(o); return *this; }
};
typedef std::hash_map<unsigned, cRZString> StringMap_0047F950;
extern StringMap_0047F950 g_stringMap_0047F950; // 0x00B216A4
extern char g_defaultText_0047F950[];
#pragma code_seg(".text$0047F950")
void __stdcall GetMappedString_0047F950(unsigned key, cRZString* out)
{
    StringMap_0047F950::iterator it = g_stringMap_0047F950.find(key);
    if (it != g_stringMap_0047F950.end()) {
        *out = (*it).second;
        return;
    }
    cRZString t(g_defaultText_0047F950);
    char* p;
    if (out->IsNot(&t)) {
        p = t.b;
        out->assign(p, t.e, cAlloc_0047F950());
    } else
        p = t.b;
    if (p)
        RZSTLFree_0047F950(p);
}
#pragma code_seg()
// submitted: noratheexplora; model claude
