struct IA_004B9E40 { virtual bool QI(unsigned id, void** out); virtual void AddRef(); virtual void Release(); virtual int vfn_0xc(); virtual int vfn_0x10(); virtual int vfn_0x14(); virtual int vfn_0x18(); virtual int vfn_0x1c(); virtual int vfn_0x20(); virtual int vfn_0x24(); virtual int vfn_0x28(); virtual int vfn_0x2c(); virtual int vfn_0x30(); virtual int vfn_0x34(); virtual int vfn_0x38(); virtual int vfn_0x3c(); virtual bool vfn_0x40(); virtual int vfn_0x44(); virtual int vfn_0x48(); virtual int vfn_0x4c(); virtual int vfn_0x50(); };
struct IB_004B9E40 { virtual bool QI(unsigned id, void** out); virtual void AddRef(); virtual void Release(); virtual int vfn_0xc(); virtual int vfn_0x10(); virtual int vfn_0x14(); virtual int vfn_0x18(); virtual int vfn_0x1c(); virtual int vfn_0x20(); virtual int vfn_0x24(); virtual int vfn_0x28(); virtual int vfn_0x2c(); virtual int vfn_0x30(); virtual int vfn_0x34(); virtual int vfn_0x38(); virtual int vfn_0x3c(); virtual int vfn_0x40(); virtual int vfn_0x44(); virtual int vfn_0x48(); virtual int vfn_0x4c(); virtual int vfn_0x50();
 virtual int vfn_0x54(); virtual int vfn_0x58(); virtual int vfn_0x5c(); virtual int vfn_0x60(); virtual int vfn_0x64(); virtual int vfn_0x68(); virtual int vfn_0x6c(); virtual int vfn_0x70(); virtual int vfn_0x74(); virtual int vfn_0x78(); virtual int vfn_0x7c(); virtual int vfn_0x80(); virtual int vfn_0x84(); virtual int vfn_0x88(); virtual int vfn_0x8c(); virtual int vfn_0x90(); virtual int vfn_0x94(); virtual int vfn_0x98(); virtual int vfn_0x9c(); virtual int vfn_0xa0();
 virtual int vfn_0xa4(); virtual int vfn_0xa8(); virtual int vfn_0xac(); virtual int vfn_0xb0(); virtual int vfn_0xb4(); virtual int vfn_0xb8(); virtual int vfn_0xbc(); virtual int vfn_0xc0(); virtual int vfn_0xc4(); virtual int vfn_0xc8(); };
#pragma code_seg(".text$004B9E40")
bool __stdcall FUN_004b9e40(IA_004B9E40* p)
{
    bool r = false;
    IA_004B9E40* a;
    if (p->vfn_0x1c() == (int)0xa9b6d7de) {
        if (p->QI(0xc9b6d7d6, (void**)&a)) {
            if (a->vfn_0x1c() && !a->vfn_0x40()) {
                IB_004B9E40* b = 0;
                IA_004B9E40* c = (IA_004B9E40*)((IB_004B9E40*)a)->vfn_0x50();
                if (c) {
                    if (b) { IB_004B9E40* t = b; b = 0; t->Release(); }
                    if (!c->QI(0xa1da42f, (void**)&b)) r = true;
                } else r = true;
                if (b) b->Release();
            }
            a->Release();
        }
    }
    return r;
}
#pragma code_seg()
