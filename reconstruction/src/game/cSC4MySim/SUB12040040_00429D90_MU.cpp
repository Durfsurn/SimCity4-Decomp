//@@block 00429D90
#include <map>
extern char vt_a85218_429D90[], vt_a851c0_429D90[], vt_a851a4_429D90[], vt_a85194_429D90[], vt_a85080_429D90[], vt_a80810_429D90_00429D90[];
void __cdecl Free_429D90_00429D90(void *p);
struct Unk_429D90_00429D90 { virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
struct Ref_429D90_00429D90 { Unk_429D90_00429D90 *p; ~Ref_429D90_00429D90() { if (p) p->Release(); } };
struct SB_429D90_00429D90 { char *b, *e, *c; ~SB_429D90_00429D90() { if (b) Free_429D90_00429D90(b); } };
struct Str_429D90_00429D90 { void *vt; SB_429D90_00429D90 s; int rc; ~Str_429D90_00429D90() { vt = vt_a80810_429D90_00429D90; } };
struct Html_429D90_00429D90 { char d[0x18]; ~Html_429D90_00429D90(); };
struct O565_429D90_00429D90 { void *p; ~O565_429D90_00429D90(); };
struct Vec_429D90_00429D90 { char d[0xc]; ~Vec_429D90_00429D90(); };
struct Base_429D90_00429D90 { void *vt; int x4; ~Base_429D90_00429D90(); };
struct X_429D90_00429D90 : Base_429D90_00429D90 {
    void *vt8, *vtc, *vt10;
    char pad_0x14[0xb8 - 0x14];
    void *vtb8;
    char pad_0xbc[0xc4 - 0xbc];
    Ref_429D90_00429D90 rc4;
    char pad_0xc8[0xdc - 0xc8];
    Ref_429D90_00429D90 rdc, re0, re4;
    char pad_0xe8[0xf8 - 0xe8];
    Ref_429D90_00429D90 rf8;
    char pad_0xfc[0x114 - 0xfc];
    Str_429D90_00429D90 s114;
    char pad_0x128[0x130 - 0x128];
    Str_429D90_00429D90 s130;
    Ref_429D90_00429D90 r144;
    char pad_0x148[4];
    Ref_429D90_00429D90 r14c;
    char pad_0x150[0x168 - 0x150];
    Ref_429D90_00429D90 r168, r16c, r170, r174, r178;
    char pad_0x17c[0x184 - 0x17c];
    Ref_429D90_00429D90 r184, r188, r18c;
    char pad_0x190[0x1ec - 0x190];
    Ref_429D90_00429D90 r1ec, r1f0, r1f4, r1f8, r1fc;
    char pad_0x200[0x20c - 0x200];
    Ref_429D90_00429D90 r20c;
    char pad_0x210[4];
    Vec_429D90_00429D90 v214;
    std::map<unsigned int, int> m220;
    O565_429D90_00429D90 o22c, o230;
    char pad_0x234[4];
    Ref_429D90_00429D90 r238;
    char pad_0x23c[0x248 - 0x23c];
    Ref_429D90_00429D90 r248;
    char pad_0x24c[0x268 - 0x24c];
    Html_429D90_00429D90 h268;
    Html_429D90_00429D90 h280;
    char pad_0x298[0x2a0 - 0x298];
    Html_429D90_00429D90 h2a0;
    ~X_429D90_00429D90();
};
#pragma code_seg(".text$00429D90")
X_429D90_00429D90::~X_429D90_00429D90()
{
    vt = vt_a85218_429D90;
    vt8 = vt_a851c0_429D90;
    vtc = vt_a851a4_429D90;
    vt10 = vt_a85194_429D90;
    vtb8 = vt_a85080_429D90;
}
#pragma code_seg()
// submitted: wave22-a; model claude-opus-5-5
