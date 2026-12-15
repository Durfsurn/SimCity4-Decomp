//@@block 00418A80
struct G142Msg_00418A80_00418A80 {
    virtual void v0_00418A80();
    virtual void AddRef();
    virtual void Release();
    virtual void v0c_00418A80();
    virtual void v10_00418A80();
    virtual void SetType(unsigned t);
    virtual void v18_00418A80(); virtual void v1c_00418A80(); virtual void v20_00418A80(); virtual void v24_00418A80(); virtual void v28_00418A80(); virtual void v2c_00418A80();
    virtual void v30_00418A80(); virtual void v34_00418A80(); virtual void v38_00418A80(); virtual void v3c_00418A80();
    virtual void v40_00418A80(); virtual void v44_00418A80(); virtual void v48_00418A80(); virtual void v4c_00418A80();
    virtual void v50_00418A80(); virtual void v54_00418A80(); virtual void v58_00418A80(); virtual void v5c_00418A80();
    virtual void v60_00418A80(); virtual void v64_00418A80(); virtual void v68_00418A80(); virtual void v6c_00418A80();
    virtual void v70_00418A80(); virtual void v74_00418A80(); virtual void v78_00418A80(); virtual void v7c_00418A80();
    virtual void v80_00418A80();
    virtual void SetB(void *p);
    G142Msg_00418A80_00418A80 *Ctor_009134d6_00418A80();
};
struct G142Srv_00418A80_00418A80 {
    virtual void v0_00418A80(); virtual void v4(); virtual void v8_00418A80();
    virtual void Send(G142Msg_00418A80_00418A80 *m);
    virtual void Post(G142Msg_00418A80_00418A80 *m, int a);
};
struct G142Out_00418A80_00418A80 { virtual void v0_00418A80(); virtual void v1_00418A80(); virtual void Release(); };
extern G142Srv_00418A80_00418A80 *DAT_00b43ccc_00418A80;
void *__cdecl GlobalHeapAlloc_009133da_00418A80(int n);
struct G142_00418A80_00418A80 {
    virtual bool Q(int a, void **out);
    void Notify(bool post, unsigned t);
};
struct G142M2_00418A80_00418A80 : G142Msg_00418A80_00418A80 {
    char pad_00418A80[0x28];
    G142M2_00418A80_00418A80();
    static void *operator new(unsigned n);
};
struct G142Ref_00418A80_00418A80 {
    G142Out_00418A80_00418A80 *p;
    G142Ref_00418A80_00418A80() : p(0) {}
    ~G142Ref_00418A80_00418A80() { if (p) p->Release(); }
};
#pragma code_seg(".text$00418A80")
static void Notify_00418A80_00418A80(bool post, G142_00418A80_00418A80 *self, unsigned t)
{
    G142Ref_00418A80_00418A80 out;
    if (self && !self->Q(1, (void **)&out.p))
        return;
    {
        G142Msg_00418A80_00418A80 *msg = new G142M2_00418A80_00418A80;
        if (msg)
        {
            msg->AddRef();
        }
        msg->SetType(t);
        msg->SetB(out.p);
        if (post)
        {
            DAT_00b43ccc_00418A80->Post(msg, 0);
        }
        else
        {
            DAT_00b43ccc_00418A80->Send(msg);
        }
        msg->Release();
    }
}
#pragma code_seg()
void G142_00418A80_00418A80::Notify(bool post, unsigned t)
{
    Notify_00418A80_00418A80(post, this, t);
    Notify_00418A80_00418A80(!post, this, t + 1);
}







