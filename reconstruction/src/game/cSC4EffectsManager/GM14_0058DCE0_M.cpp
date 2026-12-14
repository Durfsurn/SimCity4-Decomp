struct G14Fx { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void Kill(int a); int x; int state; };
struct G14EM { char pad_u1[0x1b4]; char flag; char pad_0x1b5[0xb94-0x1b5]; G14Fx** tab; char pad_0xb98[0xbac-0xb98]; int* b; int* e; char pad_0xbb4[0xc94-0xbb4]; int cnt; void KillOrph(); };
#pragma code_seg(".text$0058DCE0")
void G14EM::KillOrph() {
 int* p = b; cnt = 0; flag = 1;
 if (p != e) { do { G14Fx* f = tab[*p]; if (f->state == 1) f->Kill(1); p++; } while (p != e); } }
#pragma code_seg()
