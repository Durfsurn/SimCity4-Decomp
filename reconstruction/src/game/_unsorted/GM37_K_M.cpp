struct G37Fn { int Call(int a, int b); };
struct G37Src { char pad_u1[0x18]; unsigned id; char pad_0x1c[0x4c - 0x1c]; int f4c; char pad_0x50[0x58 - 0x50]; int f58; char pad_0x5c[0x90 - 0x5c]; int f90, f94; char pad_0x98[0xac - 0x98]; int fac; };
struct G37O {
    char pad_u2[0x10]; G37Src *src; char pad_0x14[0x2c - 0x14]; char *b, *e; char pad_0x34[0x40 - 0x34]; int f40;
    char pad_0x44[0x54 - 0x44]; int f54; char pad_0x58[0x60 - 0x58]; G37Fn fn; char pad_0x61[0x8c - 0x61]; int f8c; char pad_0x90[0x98 - 0x90]; int f98;
    void Set(G37Src *s); };
#pragma code_seg(".text$00517460")
void G37O::Set(G37Src *s) {
    src = s;
    if (s) {
        if (b != e) { *b = 0; e = b; }
        f54 = src->f4c;
        f40 = src->f58;
    }
    if (src && src->id == 0x4a1628c5) {
        f8c = src->fac;
        f98 = fn.Call(src->f90, src->f94);
    }
}
#pragma code_seg()
