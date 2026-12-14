struct OS_509FB0_00509FB0 {
    virtual void p0_00509FB0(); virtual void p1(); virtual void p2_00509FB0(); virtual void p3_00509FB0(); virtual void p4_00509FB0(); virtual void SetUint8_00509FB0(unsigned char a);
    virtual void p6_00509FB0(); virtual void SetUint16(unsigned short a); virtual void SetSint32_00509FB0(int a); virtual void SetUint32_00509FB0(int a);
    virtual void p10_00509FB0(); virtual void p11_00509FB0(); virtual void SetFloat32_00509FB0(int a); virtual void p13_00509FB0();
    virtual void p14_00509FB0(); virtual void p15_00509FB0(); virtual void p16_00509FB0(); virtual void p17_00509FB0(); virtual bool GetError();
};
struct VB_509FB0_00509FB0 { virtual void f(); };
struct D_509FB0_00509FB0 : virtual VB_509FB0_00509FB0 { virtual void g(); };
void __cdecl WriteObj_5D99A0_00509FB0(OS_509FB0_00509FB0 *s, VB_509FB0_00509FB0 *v);
void __cdecl WriteBool_5D9FD0_00509FB0(OS_509FB0_00509FB0 *s, bool b);
struct Base_509FB0_00509FB0 { char pad_0xad[0x28]; bool BaseWrite_00509FB0(OS_509FB0_00509FB0 *s); };
struct Ref_509FB0_00509FB0 { D_509FB0_00509FB0 *p; operator D_509FB0_00509FB0 *() const { return p; } };
struct W509FB0_00509FB0 : Base_509FB0_00509FB0 { Ref_509FB0_00509FB0 obj; bool flag; char p2d; short x2e; unsigned short id; bool Write(OS_509FB0_00509FB0 *s); };
#pragma code_seg(".text$00509FB0")
bool W509FB0_00509FB0::Write(OS_509FB0_00509FB0 *s)
{
    if (BaseWrite_00509FB0(s)) {
        WriteObj_5D99A0_00509FB0(s, obj);
        s->SetUint16(id);
        WriteBool_5D9FD0_00509FB0(s, flag);
        return !s->GetError();
    }
    return false;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
