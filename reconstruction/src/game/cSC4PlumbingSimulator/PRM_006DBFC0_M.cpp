struct G150Q_006DBFC0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
  virtual void* Find(unsigned id); };
struct G150O_006DBFC0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14();
  virtual G150Q_006DBFC0* Get(); };
void __cdecl FUN_0090cf63(void* p);
bool __cdecl FUN_005fd4f0(void* a, unsigned id, void* out);
struct G150L_006DBFC0 {
    char* p; int pad[3];
    void Init();
    void Set(void* s);
    float Calc(int a);
    ~G150L_006DBFC0() { if (p) FUN_0090cf63(p); }
};
#pragma code_seg(".text$006DBFC0")
bool __stdcall G150F_006DBFC0(int a, float* out)
{
    void* c_1 = *(void* volatile*)&a;
    G150O_006DBFC0* o = (G150O_006DBFC0*)c_1;
    if (FUN_005fd4f0(o->Get(), 0xc910b4cf, &a))
    {
        void* s = o->Get()->Find(0x8a1e07ee);
        if (s)
        {
            G150L_006DBFC0 l;
            l.Init();
            l.Set(s);
            *out = l.Calc(a);
            return true;
        }
    }
    return false;
}
#pragma code_seg()
