struct OS_509F20_00509F20 {
    virtual void p0_00509F20(); virtual void p1(); virtual void p2_00509F20(); virtual void p3_00509F20(); virtual void p4_00509F20(); virtual void SetUint8_00509F20(unsigned char a);
    virtual void p6_00509F20(); virtual void SetUint16_00509F20(int a); virtual void SetSint32_00509F20(int a); virtual void SetUint32_00509F20(int a);
    virtual void p10_00509F20(); virtual void p11_00509F20(); virtual void SetFloat32_00509F20(int a); virtual void p13_00509F20();
    virtual void p14_00509F20(); virtual void p15_00509F20(); virtual void p16_00509F20(); virtual void p17_00509F20(); virtual bool GetError();
};
struct V3_509F20_00509F20 { float x, y, z; };
void __cdecl WriteVec_5DA580_00509F20(OS_509F20_00509F20 *s, V3_509F20_00509F20 *v);
struct Base_509F20_00509F20 { char pad_0xad[0x28]; bool BaseWrite_00509F20(OS_509F20_00509F20 *s); };
struct W509F20_00509F20 : Base_509F20_00509F20 { V3_509F20_00509F20 a, b, c, d; bool Write(OS_509F20_00509F20 *s); };
#pragma code_seg(".text$00509F20")
bool W509F20_00509F20::Write(OS_509F20_00509F20 *s)
{
    if (BaseWrite_00509F20(s)) {
        WriteVec_5DA580_00509F20(s, &a);
        WriteVec_5DA580_00509F20(s, &b);
        WriteVec_5DA580_00509F20(s, &c);
        WriteVec_5DA580_00509F20(s, &d);
        return !s->GetError();
    }
    return false;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
