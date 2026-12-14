struct G287_T_004BBA20 { char pad_0xad[0x160]; int a; int b; };
struct G287_S_004BBA20 { virtual void vfn_0x0(); virtual void AddRef(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
  virtual G287_T_004BBA20* Get(int id); };
struct G287_V_004BBA20 {
 virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
 virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
 virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
 virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
 virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8();
 virtual void Set(int v); };
struct G287_C_004BBA20 {
  char pad_0xad0[4]; char inited; char pad_0xad1[7]; int k1; int k2; char pad_0xad2[8]; G287_V_004BBA20* view; char pad_0xad3[8]; int id; G287_S_004BBA20* srv;
  char pad_0xad4[1]; char flag; char pad_0xad5[6]; int e0; int e1; int e2; int e3;
  bool Init();
};
extern G287_S_004BBA20* g_287;
void G287_pre();
#pragma code_seg(".text$004BBA20")
bool G287_C_004BBA20::Init()
{
    if (!inited) {
        k1 = 0x26d7881c;
        k2 = 0x66db057f;
        G287_pre();
        srv = g_287;
        if (srv) {
            srv->AddRef();
            G287_T_004BBA20* t = srv->Get(id);
            e0 = t->a;
            e1 = t->b;
            e2 = 0;
            e3 = 0;
            view->Set(e0);
        }
        flag = 0;
    }
    return true;
}
#pragma code_seg()
