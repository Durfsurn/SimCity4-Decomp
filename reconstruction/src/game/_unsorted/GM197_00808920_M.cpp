struct G197_Item_00808920 { char pad_0xad[0x1c]; int cnt; };
struct G197_Rd_00808920 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual bool ReadU32(unsigned* v); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual bool ReadBlock(struct G197_Item_00808920* o, unsigned n); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual unsigned GetSize(); };
G197_Item_00808920* FUN_005e55e0(unsigned n);
struct G197_Tab_00808920 {
    char pad_0xad[0x1c]; G197_Item_00808920* item;
    static bool __stdcall F(G197_Tab_00808920* t, G197_Rd_00808920* r);
};
#pragma code_seg(".text$00808920")
bool __stdcall G197_Tab_00808920::F(G197_Tab_00808920* t, G197_Rd_00808920* r)
{
    unsigned v;
    bool ok = r->ReadU32(&v) && v == 0x9adcd75;
    unsigned n = r->GetSize();
    if (ok && n) {
        n -= 4;
        t->item = FUN_005e55e0(n);
        if (r->ReadBlock(t->item, n) && n == t->item->cnt * 8 + 0x20)
            return true;
    }
    return false;
}
#pragma code_seg()
