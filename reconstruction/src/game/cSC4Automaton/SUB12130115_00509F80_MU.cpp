// clone/auto batch 3: small scaffold functions (game /O2)
struct Obj_509_00509F80 { virtual void s0_00509F80(); virtual void s1(); virtual void s2(); virtual void s3_00509F80(); virtual void s4_00509F80(); virtual void s5_00509F80();
                 virtual void s6_00509F80(); virtual void s7_00509F80(); virtual void s8_00509F80(); virtual void s9_00509F80(); virtual void s10_00509F80(); virtual void s11_00509F80();
                 virtual void s12_00509F80(); virtual void s13_00509F80(); virtual void s14_00509F80(); virtual void s15_00509F80(); virtual void s16_00509F80(); virtual void s17_00509F80();
                 virtual bool IsBusy(); };
void __cdecl Notify_5D99A0_00509F80(Obj_509_00509F80 *o, int v);
struct Mgr_509_00509F80 {
    char pad_0xad[0x28]; int x28;
    bool Accepts_00509F80(Obj_509_00509F80 *o);
    bool CanTake(Obj_509_00509F80 *o);
    bool CanTakeNotify(Obj_509_00509F80 *o);
};
#pragma code_seg(".text$00509F80")
bool Mgr_509_00509F80::CanTake(Obj_509_00509F80 *o)
{
    if (Accepts_00509F80(o))
        return !o->IsBusy();
    return false;
}
#pragma code_seg(".text$0050A0A0")
bool Mgr_509_00509F80::CanTakeNotify(Obj_509_00509F80 *o)
{
    if (Accepts_00509F80(o)) {
        Notify_5D99A0_00509F80(o, x28);
        return !o->IsBusy();
    }
    return false;
}
#pragma code_seg()

struct Res_5DC_00509F80 { virtual void s0_00509F80(); virtual void s1(); virtual void s2(); virtual void s3_00509F80(); virtual unsigned int GetType();
                 virtual void s5_00509F80(); virtual void s6_00509F80(); virtual void s7_00509F80(); virtual void s8_00509F80(); virtual int Count(); };
struct Filt_5DC_00509F80 { void *vt; int x4; bool m8; bool m9; bool Check(Res_5DC_00509F80 *r); };
#pragma code_seg(".text$005DC8D0")
bool Filt_5DC_00509F80::Check(Res_5DC_00509F80 *r)
{
    if (r->GetType() == 0x4348b111) {
        m8 = r->Count() != 0;
        if (!m8)
            m9 = true;
    }
    return true;
}
#pragma code_seg()

struct V3_544_00509F80 { int x, y, z; };
struct S_544_00509F80 { int Send_00509F80(int a, V3_544_00509F80 *v); int Post(int a, const V3_544_00509F80 *p); };
#pragma code_seg(".text$00544530")
int S_544_00509F80::Post(int a, const V3_544_00509F80 *p)
{
    if (p) {
        V3_544_00509F80 l;
        l.x = p->x;
        l.z = p->z;
        l.y = 0;
        return Send_00509F80(a, &l);
    }
    return Send_00509F80(a, 0);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
