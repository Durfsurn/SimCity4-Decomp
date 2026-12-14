//@@block 00446000
struct Occ_445FA0_00446000_00446000;
bool __cdecl HasOccupantModelClass_496ac0_00446000_00446000(Occ_445FA0_00446000_00446000 *, const unsigned *, int);
struct Sub_445FA0_00446000_00446000 { virtual void a0_00446000_00446000(); virtual void a1_00446000_00446000(); virtual void a2(); virtual bool Has(unsigned); };
struct Occ_445FA0_00446000_00446000 { virtual void a0_00446000_00446000(); virtual void a1_00446000_00446000(); virtual void a2(); virtual void a3_00446000_00446000(); virtual void a4_00446000_00446000(); virtual void a5_00446000_00446000(); virtual Sub_445FA0_00446000_00446000 *Get(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual bool IsKind(int); };
#pragma code_seg(".text$00446000")
bool __stdcall F_446000_00446000_00446000(Occ_445FA0_00446000_00446000 *o)
{
    if (!o->IsKind(4))
        return false;
    unsigned types[2] = { 0xea123be1, 0xaa123bf9 };
    if (HasOccupantModelClass_496ac0_00446000_00446000(o, types, 2) && !o->Get()->Has(0x4a70d491))
        return true;
    return false;
}
#pragma code_seg()





