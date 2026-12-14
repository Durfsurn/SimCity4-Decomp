struct W_004F9700 { virtual void vfn_0x0();virtual void vfn_0x4();virtual void vfn_0x8(); virtual void vfn_0xc(int,int,int); };
struct C_004F9700 { char pad_u1[0x10]; W_004F9700*w; int p14; int cnt; float cur; char pad_0x20[0x2c]; void **lst; int p50; 
 void h_004F9050(); void f_004F9700(float s); };
#pragma code_seg(".text$004F9700")
void C_004F9700::f_004F9700(float s){ cur=s; w->vfn_0xc(0x15,(int)(cnt*s),0); if(*lst!=lst || p50) h_004F9050(); }
#pragma code_seg()
