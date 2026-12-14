struct A5B9CC0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(int, int);
  char f4; char pad_0xad2[7]; char fc, fd; void F(); };
struct B5E8BE0 { char pad_u1[0x2f]; unsigned char f2f; unsigned Get(); };
struct C68FD40 { __int64 Z(int); };
struct D7AA4B0 { char pad_u2[0xc]; float f; float G(int,int); };
void __cdecl Free90cf63(void*);
int F86FA10();
extern int DAT_00b53c24;
void Destroy818450(void*, void*, char*);
struct E81A850 { void *first, *last; ~E81A850(); void V(); };
void Destroy749f50(void*, void*, char*);
struct F74DBF0 { char pad_u3[0x10]; void *a; char q[8]; void *first, *last; void V(); };
#pragma code_seg(".text$0074DBF0")
void F74DBF0::V() { char t; Destroy749f50(first, last, &t); if (first) Free90cf63(first); if (a) Free90cf63(a); }
#pragma code_seg()
