struct G1 { char pad_0xad[8]; bool b8; bool Init(); };
struct Cb { virtual void v0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14();
 virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual bool vfn_0x30(int a); virtual bool vfn_0x34(int a);
 virtual bool vfn_0x38(int a); virtual bool vfn_0x3c(int a); virtual bool vfn_0x40(int a); virtual bool vfn_0x44(int a); virtual bool vfn_0x48(int a); virtual bool vfn_0x4c(int a); virtual bool vfn_0x50(int a); virtual bool vfn_0x54(int a); virtual bool vfn_0x58(int a); virtual bool vfn_0x5c(int a); virtual bool vfn_0x60(int a); virtual bool vfn_0x64(int a); virtual bool vfn_0x68(int a); virtual bool vfn_0x6c(int a);  virtual bool vfn_0x70(int a); virtual bool vfn_0x74(int a); virtual bool vfn_0x78(int a); };
struct G2 { char pad_0xad[0x18]; int p18; char pad_0xad1[4]; Cb* p20; bool f(); };
struct G3 { virtual void v0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual long long vfn_0x14(); char pad_0xad[0x90]; long long t98; bool Simulate(); };
struct Pair { int a, b; };
struct G4 { virtual void v0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void put(int a); };
G4& __cdecl op4(G4& s, const Pair& p);
struct G5 { virtual void v0(); virtual void AddRef(); char pad_0xad[0xd4]; char iface[4]; bool QueryBase(unsigned id, void** pp); bool QI(unsigned id, void** pp); };
#pragma code_seg(".text$00687910")
bool G5::QI(unsigned id, void** pp) { if (id == 0x6c5ff7b) { AddRef(); *pp = iface; return true; } return QueryBase(id, pp); }
#pragma code_seg()
