struct G150I_008091D0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void Release(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual int Q(void* p, unsigned id); };
struct G150P_008091D0 {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void Fn40();
};
struct G150T_008091D0 {
    char pad_0xad[0x6c];
    G150I_008091D0* f6c; G150I_008091D0* f70; G150I_008091D0* f74; G150I_008091D0* f78;
    bool Shutdown();
};
#pragma code_seg(".text$008091D0")
bool G150T_008091D0::Shutdown()
{
    ((G150P_008091D0*)((char*)this - 8))->Fn40();
    if (f70) { f70->Release(); f70 = 0; }
    if (f6c) { f6c->Release(); f6c = 0; }
    if (f74) { f74->Release(); f74 = 0; }
    if (f78) {
        f78->Q(((G150P_008091D0*)((char*)this - 8)) ? (char*)this + 0x1c : 0, 0x8acaa95f);
        f78->Release();
        f78 = 0;
    }
    return true;
}
#pragma code_seg()
