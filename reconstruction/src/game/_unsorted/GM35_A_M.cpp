extern "C" __declspec(dllimport) unsigned __stdcall SetErrorMode(unsigned);
struct G35A { char f; G35A* M(); };
struct G35Itf { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10();
 virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual int M28(); };
struct G35B { char pad_0xad[0x50]; G35Itf* p; int M(); };
int G35Fallback();
#pragma code_seg(".text$0075C9D0")
G35A* G35A::M() { f = 1; return this; }
#pragma code_seg()
