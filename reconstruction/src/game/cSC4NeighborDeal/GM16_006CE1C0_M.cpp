struct G16Dt { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void Set(int d); };
struct G16ND { char pad_0xad[0x74]; int date; void GetSuspensionDate(G16Dt *out); };
#pragma code_seg(".text$006CE1C0")
void G16ND::GetSuspensionDate(G16Dt *out)
{
    out->Set(date);
}
#pragma code_seg()
