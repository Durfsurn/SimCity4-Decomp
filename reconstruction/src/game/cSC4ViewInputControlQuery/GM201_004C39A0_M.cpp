struct G201Q_004C39A0 { virtual void vfn_0x0(); virtual void d1(); virtual void Release(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual bool M58(int v); };
struct G201O_004C39A0 { virtual bool QI(unsigned id, void **out); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual unsigned M1C(); };
struct G201H_004C39A0 { static bool __stdcall F(G201O_004C39A0 *o); };
#pragma code_seg(".text$004C39A0")
bool __stdcall G201H_004C39A0::F(G201O_004C39A0 *o)
{
    G201O_004C39A0 *p = *(G201O_004C39A0 * volatile *)&o;
    unsigned t = p->M1C();
    if (t != 0x278128a0) {
    if (t != 0xc772bf98) return false;
    {
        if (p->QI(0xa821ef94, (void **)&o)) {
            bool r = false;
            if (((G201Q_004C39A0 *)o)->M58(0) || ((G201Q_004C39A0 *)o)->M58(1) || ((G201Q_004C39A0 *)o)->M58(2) || ((G201Q_004C39A0 *)o)->M58(3) || ((G201Q_004C39A0 *)o)->M58(6) || ((G201Q_004C39A0 *)o)->M58(7) || ((G201Q_004C39A0 *)o)->M58(8) || ((G201Q_004C39A0 *)o)->M58(9) || ((G201Q_004C39A0 *)o)->M58(0xc) || ((G201Q_004C39A0 *)o)->M58(0xa) || ((G201Q_004C39A0 *)o)->M58(0xb))
                r = true;
            ((G201Q_004C39A0 *)o)->Release();
            return r;
        }
    }
    return false;
    }
    return true;
}
#pragma code_seg()

