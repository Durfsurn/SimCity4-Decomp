extern const float kInv255F;
void __cdecl G11f5fb1d0();
struct G11C1 { char pad_u1[4]; char init; char pad_u2[7]; unsigned a; unsigned b; char pad_u3[0x1c]; int m; bool Init(); };
struct G11C2v { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void Shutdown(); };
struct G11C2 : G11C2v { char pad_u4[0xc]; int cnt; void Fin(); int Release(); };
void __cdecl G11f5e5620(G11C2*);
void* __cdecl G11new(unsigned);
struct G11C3 { char *a, *b, *c; G11C3(); };
struct G11N { int pad; G11N* par; G11N* l; G11N* r; };
struct G11C4 { G11N* hdr; int cnt; void Erase(G11N*); void clear(); };
struct G11C5 { unsigned char *b, *e; float Min(); };
struct G11I { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14();
 virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
 virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void Del(int); };
struct G11C6 { char pad_u5[0x84]; int d1, d2; char q[0x28]; G11I* i1; G11I* i2; void Remove(); };
#pragma code_seg(".text$004D9E50")
bool G11C1::Init() { if (!init) { a = 0x8bfc65a7; b = 0x88e70b76; G11f5fb1d0(); m = 1; } return true; }
#pragma code_seg(".text$00608C20")
int G11C2::Release() { if (cnt > 1) return --cnt; Shutdown(); Fin(); G11f5e5620(this); return 0; }
#pragma code_seg(".text$0065E780")
void G11C4::clear() { if (cnt) { Erase(hdr->par); hdr->l = hdr; hdr->par = 0; hdr->r = hdr; cnt = 0; } }
#pragma code_seg(".text$007D6870")
float G11C5::Min() { unsigned char m = 0xff; for (unsigned char* q = b; q != e; q += 4) if (q[2] < m) m = q[2]; return (float)m * kInv255F; }
#pragma code_seg(".text$005F77C0")
void G11C6::Remove() { if (d1 != -1) { i1->Del(d1); d1 = -1; } if (d2 != -1) { i2->Del(d2); d2 = -1; } }
#pragma code_seg()
