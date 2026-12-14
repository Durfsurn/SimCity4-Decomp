struct G149Ref_00580550 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G149Svc_00580550 {
    virtual void v0(); virtual void AddRef(); virtual void Release();
    virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void Use(G149Ref_00580550* r);
    virtual void Make(unsigned a, unsigned id, G149Ref_00580550** out, unsigned b, unsigned c, unsigned d, int z);
};
extern G149Svc_00580550* DAT_00b43cb8;
struct G149Torch_00580550 {
    void Send(unsigned a, unsigned b, unsigned c, unsigned d);
};
#pragma code_seg(".text$00580550")
void G149Torch_00580550::Send(unsigned a, unsigned b, unsigned c, unsigned d)
{
    G149Svc_00580550* s = DAT_00b43cb8;
    G149Ref_00580550 *r;
    if (s != 0)
    {
        s->AddRef();
        r = 0;
        s->Make(a, 0x5b523ba4, &r, b, c, d, 0);
        s->Use(r);
        if (r != 0)
        {
            r->Release();
        }
        s->Release();
    }
}
#pragma code_seg()
