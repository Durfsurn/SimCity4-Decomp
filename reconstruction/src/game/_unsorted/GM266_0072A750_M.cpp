struct T_0072A750 { int a,b,c,d; };
struct O_0072A750 { virtual void v0();virtual void v1();virtual void v2();virtual void v3();virtual void v4();virtual void v5();virtual void v6();virtual void v7();virtual void v8();virtual void v9();virtual void vfn_0x28();virtual void vfn_0x2c();virtual void vfn_0x30();virtual void vfn_0x34();
 virtual void vfn_0x38(T_0072A750*); };
struct C_0072A750 { virtual void v0();virtual void v1();virtual void v2();virtual void v3();virtual void v4();virtual void v5();virtual void v6();virtual void v7();virtual void v8();virtual void v9();
 virtual int f10_0072A750(T_0072A750*, int, int);
 int f_0072A750(O_0072A750*o, int a, int b); };
#pragma code_seg(".text$0072A750")
int C_0072A750::f_0072A750(O_0072A750*o, int a, int b){ T_0072A750 t; o->vfn_0x38(&t); return f10_0072A750(&t, a, b); }
#pragma code_seg()
