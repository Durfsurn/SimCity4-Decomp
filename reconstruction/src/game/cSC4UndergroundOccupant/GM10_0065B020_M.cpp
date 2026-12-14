struct A1 { bool f(int a); };
struct A2 { long long f(int a, int b); };
struct A3 { bool f(int a, int b, int c, int d); };
struct A5 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(int a); };
struct B6 { void f(float* p); };
struct R7 { char pad_0xad[0x8c]; int c8c; char pad_0xad2[0x10]; int ca0; };
struct B7 { void f(R7* r); };
#pragma code_seg(".text$0065B020")
void B6::f(float* p) { p[0]=1.0f; p[1]=1.0f; p[2]=1.0f; }
#pragma code_seg()
