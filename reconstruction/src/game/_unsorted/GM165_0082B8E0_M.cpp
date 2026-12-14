struct G165_P_0082B8E0 {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void Every(int n);
};
struct G165_T_0082B8E0 {
    char pad_0xad[0x24];
    unsigned cnt;
    bool OnTick(unsigned a);
};
#pragma code_seg(".text$0082B8E0")
bool G165_T_0082B8E0::OnTick(unsigned a)
{
    if (cnt % 5 == 0)
        ((G165_P_0082B8E0 *)((char *)this - 4))->Every(5);
    cnt++;
    return true;
}
#pragma code_seg()
