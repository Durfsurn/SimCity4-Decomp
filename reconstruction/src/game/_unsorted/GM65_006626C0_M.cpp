struct G65I_006626C0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual int vfn_0xc(); virtual int vfn_0x10(); };
#pragma code_seg(".text$006626C0")
bool __stdcall F006626C0(int unused, G65I_006626C0 *p)
{
    return p->vfn_0xc() == 0x8002 && p->vfn_0x10() == 3;
}
#pragma code_seg()
