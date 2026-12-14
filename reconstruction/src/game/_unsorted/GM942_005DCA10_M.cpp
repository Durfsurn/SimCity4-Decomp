//@@block 005DCA10
struct G287_Sc { char pad_0xad[0x80]; G287_Sc(int h); ~G287_Sc(); char Open(int a, int b, int c); char Bind(int p, int n); void Done(); };
struct G287_Id { int a; int b; int c; };
struct G287_V {
 virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
 virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
 virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70();
 virtual char Call(G287_Id* id, int p, unsigned n); };
unsigned G287_len(int h);
int G287_get(unsigned n);
void G287_put(int p);
#pragma code_seg(".text$005DCA10")
bool G287_f(G287_V* v, int h, int extra)
{
    bool ok = false;
    unsigned n = G287_len(h);
    if (n < 5000000) {
        G287_Sc sc(h);
        if (sc.Open(1, 2, 1)) {
            int p = G287_get(n);
            if (sc.Bind(p, n)) {
                G287_Id id;
                id.a = 0x8a2482b9;
                id.b = 0x4a2482bb;
                id.c = extra;
                if (v->Call(&id, p, n)) ok = true;
            }
            G287_put(p);
            sc.Done();
        }
    }
    return ok;
}
#pragma code_seg()




