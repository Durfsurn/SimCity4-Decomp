struct G201_Ref_004D3B40 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void Release(); };
struct G201_Obj_004D3B40 {
    virtual bool QI(unsigned id, void** out);
    virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); 
    virtual void Reg(unsigned id, void* fn, void* d);
};
bool FUN_004d3a90(unsigned a, unsigned b, int c, void* d);
#pragma code_seg(".text$004D3B40")
bool G201_Fn_004D3B40(unsigned a, unsigned b, G201_Obj_004D3B40* o, void* d)
{
    G201_Obj_004D3B40* q = *(G201_Obj_004D3B40* volatile*)&o;
    G201_Ref_004D3B40* r;
    if (q->QI(0x231a1c57, (void**)&o)) {
        ((G201_Ref_004D3B40*)o)->Release();
        return true;
    }
    if (q->QI(0x8810, (void**)&r)) {
        r->Release();
        return true;
    }
    if (!FUN_004d3a90(a, b, 1, d))
        q->Reg(0x22ba0121, (void*)G201_Fn_004D3B40, d);
    return true;
}
#pragma code_seg()
