struct G229O_Bld_00700350 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void Release(); };
struct G229O_Svc_00700350 { virtual bool QI(unsigned id, G229O_Bld_00700350** out); };
struct G229O_Msg_00700350 {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();  virtual unsigned GetType();
    virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();  virtual G229O_Svc_00700350* GetSvc();
    virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();  virtual unsigned Get4C();
};
struct G229O_Pri_00700350 {
    virtual void vfn_0x0();
    bool Daily_006FF520(int n);
    void Changed_006FB120(G229O_Bld_00700350* b, bool f);
};
struct G229O_Sec_00700350 {
    virtual void s0();
    char pad_0x4[0x90 - 4]; int cnt; char pad_0x94[0x9c - 0x94]; bool flag;
    bool Do_00700350(G229O_Msg_00700350* m);
};
#pragma code_seg(".text$00700350")
bool G229O_Sec_00700350::Do_00700350(G229O_Msg_00700350* m)
{
    unsigned t = m->GetType();
    bool r = true;
    switch (t) {
    case 0x66956810:
        return r;
    case 0x66956814:
        r = ((G229O_Pri_00700350*)((char*)this - 4))->Daily_006FF520(5);
        break;
    case 0x66956816:
        if (cnt == 10) { flag = false; cnt = 0; }
        else flag = r;
        break;
    case 0x99ef1142:
    case 0x99ef1143:
        if (m->Get4C() == 0x278128a0) {
            G229O_Svc_00700350* sv = m->GetSvc();
            G229O_Bld_00700350* b = 0;
            if (sv->QI(0x87dda3a9, &b)) {
                ((G229O_Pri_00700350*)((char*)this - 4))->Changed_006FB120(b, t == 0x99ef1142);
                b->Release();
            }
        }
        break;
    }
    return r;
}
#pragma code_seg()

