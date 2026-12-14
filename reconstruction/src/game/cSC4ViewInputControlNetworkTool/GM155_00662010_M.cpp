extern "C" __declspec(dllimport) int __stdcall GetSystemMetrics(int);
extern "C" __declspec(dllimport) short __stdcall GetAsyncKeyState(int);
struct G155H_00662010 { static __forceinline int G155H_00662010::K(int v){ return (v != 0) + 1; } };
struct G155Obj_00662010 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual unsigned Id(); };
struct G155Msg_00662010 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual unsigned Type(); virtual void c0(); virtual void c1(); virtual void c2(); virtual void c3(); virtual void c4(); virtual void c5(); virtual void c6(); virtual void c7(); virtual void c8(); virtual void c9(); virtual G155Obj_00662010 *Target(); };
struct G155Ob2_00662010 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void Cancel(); };
struct G155P_00662010 {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void Reset();
    void F5fb130();
};
struct G155_00662010 {
    virtual void s0();
    char pad_0xad[0x20];
    G155Ob2_00662010 *o;
    char pad_0xad2[4];
    bool f2c;
    bool DoMessage(G155Msg_00662010 *m);
};
#pragma code_seg(".text$00662010")
bool G155_00662010::DoMessage(G155Msg_00662010 *m)
{
    if (m->Type() == 0x9c8b8ea) {
    G155Obj_00662010 *t = m->Target();
    if ((void *)t == (void *)((char *)this - 0x28)) {
        if (f2c) {
            if (GetAsyncKeyState(G155H_00662010::K(GetSystemMetrics(0x17))) < 0) {
                ((G155P_00662010 *)((char *)this - 0x28))->F5fb130();
                return true;
            }
        }
    } else {
        if (t->Id() != 0x48e2a1f8) {
            if (o) o->Cancel();
            ((G155P_00662010 *)((char *)this - 0x28))->Reset();
            f2c = false;
        }
    }
        return true;
    }
    return false;
}
#pragma code_seg()
