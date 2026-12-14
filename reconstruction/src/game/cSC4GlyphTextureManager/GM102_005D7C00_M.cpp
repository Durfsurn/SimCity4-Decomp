struct G102Q_K_005D7C00 {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual int Cmp(G102Q_K_005D7C00* o, int f);
    char pad_0x4[0x14 - 4];
    unsigned id;
};
struct G102Q_005D7C00 { bool Less(G102Q_K_005D7C00* a, G102Q_K_005D7C00* b); };
#pragma code_seg(".text$005D7C00")
bool G102Q_005D7C00::Less(G102Q_K_005D7C00* a, G102Q_K_005D7C00* b) {
    int c = a->Cmp(b, 1);
    if (c < 0) return true;
    if (c > 0) return false;
    bool r = a->id < b->id;
    return r;
}
#pragma code_seg()
