//@@block 0079E9E0
struct R1319j_0079E9E0 { virtual void s0_0079E9E0(); virtual void AddRef(); virtual void Release(); };
struct M1319j_0079E9E0 { virtual void s0_0079E9E0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual R1319j_0079E9E0 *Get48_0079E9E0(); virtual R1319j_0079E9E0 *Get4c(); };
M1319j_0079E9E0 *__cdecl FUN_00602680_0079E9E0();
struct C1319j_0079E9E0 { char pad_0xad[0x28]; R1319j_0079E9E0 *p; void Set(bool on); };
#pragma code_seg(".text$0079E9E0")
void C1319j_0079E9E0::Set(bool on)
{
    if (!on) {
        R1319j_0079E9E0 *q = p;
        if (q) { p = 0; q->Release(); }
        return;
    }
    R1319j_0079E9E0 *n = FUN_00602680_0079E9E0()->Get4c();
    R1319j_0079E9E0 *old = p;
    if (n != old) {
        if (n) n->AddRef();
        p = n;
        if (old) old->Release();
    }
}
#pragma code_seg()



