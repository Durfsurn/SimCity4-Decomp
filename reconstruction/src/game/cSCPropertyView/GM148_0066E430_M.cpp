struct G148_O_0066E430 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void Err(const char*); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void Use(void*); };
struct G148_Nd_0066E430 { char pad_0xad[0x38]; };
struct G148_It_0066E430 { G148_Nd_0066E430* n; };
struct G148_Map_0066E430 {
    G148_Nd_0066E430* head;
    void Find_00497520(G148_It_0066E430* out, G148_O_0066E430** key);
};
extern G148_Map_0066E430 DAT_00b4690c;
#pragma code_seg(".text$0066E430")
bool F_0066E430(G148_O_0066E430* k, G148_O_0066E430* o)
{
    G148_It_0066E430 it;
    DAT_00b4690c.Find_00497520(&it, &k);
    if (it.n == DAT_00b4690c.head) {
        o->Err("");
        return false;
    }
    o->Use(it.n + 1);
    return true;
}
#pragma code_seg()
