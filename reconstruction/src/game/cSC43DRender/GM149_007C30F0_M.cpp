struct G149Out_007C30F0 {
    virtual void vfn_0x0();
    virtual void vfn_0x4();
    virtual void vfn_0x8();
    virtual void vfn_0xc();
    virtual void vfn_0x10();
    virtual void vfn_0x14();
    virtual void vfn_0x18();
    virtual void SetVer(int v);
    virtual void WU32(unsigned v);
    virtual void WU32b(unsigned v);
    virtual void vfn_0x28();
    virtual void vfn_0x2c();
    virtual void vfn_0x30();
    virtual void vfn_0x34();
    virtual void vfn_0x38();
    virtual void vfn_0x3c();
    virtual void vfn_0x40();
    virtual void vfn_0x44();
    virtual bool Err();
};
void __cdecl G149WSer_005d99a0(G149Out_007C30F0* s, void* obj);
struct G149R_007C30F0 {
    char pad_0xad0[0x60];
    unsigned f60, f64, f68[4];
    char pad_0x78[0x84 - 0x78];
    void* f84;
    unsigned f88, f8c;
    char pad_0x90[0xd4 - 0x90];
    unsigned fd4;
    bool Write(G149Out_007C30F0* s);
};
#pragma code_seg(".text$007C30F0")
bool G149R_007C30F0::Write(G149Out_007C30F0* s)
{
    s->SetVer(2);
    s->WU32(f60);
    s->WU32(f64);
    for (int i = 0; i < 4; i++) s->WU32(f68[i]);
    G149WSer_005d99a0(s, f84);
    s->WU32b(f88);
    s->WU32b(f8c);
    s->WU32(fd4);
    return !s->Err();
}
#pragma code_seg()
