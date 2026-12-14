//@@block 005A2A50
#include <vector>
#include <string>
struct Tok2A_005A2A50 { int a; char* b; char* e; char* c; int d; };
#define ARG2A (*(std::vector<Tok2A_005A2A50>*)a1)[(*(std::vector<unsigned>*)&DAT_00b22d2c_005A2A50)[0]]
extern "C" int memcmp(const void*, const void*, unsigned);
#pragma intrinsic(memcmp)
struct StrB_005A2A50 {
    char* b; char* e; char* c;
    void FUN_00408420_005A2A50(char* f, char* l, void* al);
};
struct Args_005A2A50 { char* b; };
struct SD_005A2A50 {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();
    virtual void vfn_0x10(); virtual void vfn_0x14();
    int p4, p8, pc;
    int f10;
    float f14;
    float f18;
};
struct Mem_005A2A50 { SD_005A2A50* FUN_005be300(); };
struct SMap_005A2A50 {
    int hdr;
    int FUN_005a12e0(StrB_005A2A50* k);
    int* FUN_0059f980(StrB_005A2A50* k);
};
struct Parser_005A2A50 { void FUN_005a2960(Args_005A2A50* a, SD_005A2A50* d, bool z); };
extern void FUN_0067a250_005A2A50(void* e, const char* fmt, ...);
__declspec(noreturn) extern void __stdcall FUN_009ef84f_005A2A50(void* e, void* ti);
extern void FUN_0067a660_005A2A50(unsigned** g, Args_005A2A50* a, int n);
extern char FUN_0067a7d0_005A2A50(unsigned** g, Args_005A2A50* a, const char* name, int n);
extern void* FUN_005e55e0_005A2A50(unsigned n);
extern int FUN_009f0543_005A2A50(int c);
extern void FUN_0090cf63_005A2A50(void* p);
extern float FUN_0067bba0_005A2A50(void* a);
extern unsigned* DAT_00b22d2c_005A2A50;
extern unsigned* DAT_00b22d30_005A2A50;
extern char DAT_00b024f4_005A2A50;
#pragma code_seg(".text$005A2A50")
void __stdcall FUN_005a2a50_005A2A50(Args_005A2A50* a1, Parser_005A2A50* a2)
{
    char err[0x1c];
    char* base = (char*)a2 + 0x430;
    StrB_005A2A50* q = base ? (StrB_005A2A50*)((char*)a2 + 0x434) : 0;
    char* qb = q->b;
    if (q->e - qb == 0 && memcmp(qb, "", 0) == 0) {
        FUN_0067a250_005A2A50(err, "Not in effects block");
        FUN_009ef84f_005A2A50(err, &DAT_00b024f4_005A2A50);
    }
    FUN_0067a660_005A2A50(&DAT_00b22d2c_005A2A50, a1, 0);
    if ((unsigned)(DAT_00b22d30_005A2A50 - DAT_00b22d2c_005A2A50) > 0) {
        FUN_0067a250_005A2A50(err, "sound description unimplemented");
        FUN_009ef84f_005A2A50(err, &DAT_00b024f4_005A2A50);
    }
    void* m = FUN_005e55e0_005A2A50(0x1c);
    SD_005A2A50* d = m ? ((Mem_005A2A50*)m)->FUN_005be300() : 0;
    if (d)
        d->vfn_0x10();
    if (FUN_0067a7d0_005A2A50(&DAT_00b22d2c_005A2A50, a1, "name", 1)) {
        SMap_005A2A50* map;
        {
            char* it = a1->b + *DAT_00b22d2c_005A2A50 * 20;
            std::string t(*(it ? (std::string*)(it + 4) : 0));
            char* end = t.end();
            for (char* i = t.begin(); i != end; ++i)
                *i = (char)FUN_009f0543_005A2A50(*i);
            map = (SMap_005A2A50*)((char*)a2 + 0xc4);
            if (map->FUN_005a12e0((StrB_005A2A50*)&t) != map->hdr) {
                d->f10 = *map->FUN_0059f980((StrB_005A2A50*)&t);
            } else {
                FUN_0067a250_005A2A50(err, "Unknown sound %s", *(int*)(a1->b + *DAT_00b22d2c_005A2A50 * 20 + 4));
                FUN_009ef84f_005A2A50(err, &DAT_00b024f4_005A2A50);
            }
        }
        {
            if (FUN_0067a7d0_005A2A50(&DAT_00b22d2c_005A2A50, a1, "locationUpdateRate", 1)) {
                float v = FUN_0067bba0_005A2A50(&ARG2A);
                if (v > 0.0f)
                    d->f14 = 1.0f / v;
                else
                    d->f14 = 0.0f;
            }
            if (FUN_0067a7d0_005A2A50(&DAT_00b22d2c_005A2A50, a1, "length", 1))
                d->f18 = FUN_0067bba0_005A2A50(&ARG2A);
            a2->FUN_005a2960(a1, d, d->f18 == 0.0f);
            d->vfn_0x14();
            return;
        }
    }
    FUN_0067a250_005A2A50(err, "Need at least -name for anonymous soundEffect");
    FUN_009ef84f_005A2A50(err, &DAT_00b024f4_005A2A50);
}
#pragma code_seg()










// submitted: ploppable-llama; model claude-opus-5-5
