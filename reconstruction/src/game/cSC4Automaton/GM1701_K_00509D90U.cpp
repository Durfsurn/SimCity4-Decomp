struct OS_509D90_00509D90 {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void SetUint8(unsigned char a);
    virtual void vfn_0x18(); virtual void SetUint16_00509D90(int a); virtual void SetSint32(int a); virtual void SetUint32_00509D90(int a);
    virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void SetFloat32(int a); virtual void vfn_0x34();
    virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual bool GetError();
};
void __cdecl F5da580_509D90_00509D90(OS_509D90_00509D90* s, void* p);
struct Base_509D90_00509D90 { char pad_0xad[0x28]; bool BaseWrite_00509D90(OS_509D90_00509D90* s); };
struct W509D90_00509D90 : Base_509D90_00509D90 { char f28[12]; int f34, f38; bool Write(OS_509D90_00509D90* s); };
struct W509DE0_00509D90 : Base_509D90_00509D90 { int f28, f2c; unsigned char f30; bool Write(OS_509D90_00509D90* s); };
struct W509E30_00509D90 : Base_509D90_00509D90 { int f28, f2c; bool Write(OS_509D90_00509D90* s); };
struct W509E70_00509D90 : Base_509D90_00509D90 { int f28, f2c, f30, f34, f38; bool Write(OS_509D90_00509D90* s); };
struct W509EE0_00509D90 : Base_509D90_00509D90 { int f28; bool Write(OS_509D90_00509D90* s); };
#pragma code_seg(".text$00509D90")
bool W509D90_00509D90::Write(OS_509D90_00509D90* s)
{
    if (BaseWrite_00509D90(s)) {
    F5da580_509D90_00509D90(s, f28);
    s->SetFloat32(*(int*)&f34);
    s->SetFloat32(*(int*)&f38);
    return !s->GetError();
    }
    return false;
}
#pragma code_seg(".text$00509DE0")
bool W509DE0_00509D90::Write(OS_509D90_00509D90* s)
{
    if (BaseWrite_00509D90(s)) {
    s->SetSint32(f28);
    s->SetSint32(f2c);
    s->SetUint8(f30);
    return !s->GetError();
    }
    return false;
}
#pragma code_seg(".text$00509E30")
bool W509E30_00509D90::Write(OS_509D90_00509D90* s)
{
    if (BaseWrite_00509D90(s)) {
    s->SetFloat32(*(int*)&f28);
    s->SetFloat32(*(int*)&f2c);
    return !s->GetError();
    }
    return false;
}
#pragma code_seg(".text$00509E70")
bool W509E70_00509D90::Write(OS_509D90_00509D90* s)
{
    if (BaseWrite_00509D90(s)) {
    s->SetFloat32(*(int*)&f28);
    s->SetFloat32(*(int*)&f34);
    s->SetFloat32(*(int*)&f30);
    s->SetFloat32(*(int*)&f2c);
    s->SetFloat32(*(int*)&f38);
    return !s->GetError();
    }
    return false;
}
#pragma code_seg(".text$00509EE0")
bool W509EE0_00509D90::Write(OS_509D90_00509D90* s)
{
    if (BaseWrite_00509D90(s)) {
    s->SetFloat32(*(int*)&f28);
    return !s->GetError();
    }
    return false;
}
#pragma code_seg()
