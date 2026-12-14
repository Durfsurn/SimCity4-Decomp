struct G94U_0058DF10 { virtual int QI(unsigned, void **); virtual void v1(); virtual void Release(); };
struct G94R_0058DF10 { virtual void vfn_0x0(); virtual void v1(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual bool Remove(G94U_0058DF10 *); };
#pragma code_seg(".text$0058DF10")
bool F0058DF10(G94U_0058DF10 *a, G94R_0058DF10 *r)
{
    if (r && a) {
        G94U_0058DF10 *t = 0;
        a->QI(1, (void**)&t);
        bool ok = r->Remove(t);
        if (t) t->Release();
        return ok;
    }
    return false;
}
#pragma code_seg()
