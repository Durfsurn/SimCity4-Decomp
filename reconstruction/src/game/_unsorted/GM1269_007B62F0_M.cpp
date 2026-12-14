//@@block 007B62F0
struct G1269Itf { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10();
 virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual int M24(); };
#pragma code_seg(".text$007B62F0")
struct G1269Sec { int M(); };
int G1269Sec::M() { if (*(G1269Itf**)((char*)this - 0x20)) return (*(G1269Itf**)((char*)this - 0x20))->M24(); return 0; }
#pragma code_seg()




