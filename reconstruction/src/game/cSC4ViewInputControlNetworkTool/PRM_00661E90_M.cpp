struct G80T_00661E90 { virtual void t0(); virtual void t1(); virtual void t2(); virtual void t3(); virtual void t4(); virtual void t5(); virtual void t6(); virtual void t7(); virtual void t8(); virtual void t9(); virtual void t10(); virtual void t11();
  virtual void Cancel(); virtual bool Has(); };
struct G80B_00661E90 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
  virtual void Finish();
  bool IsOnTop_005FB190();
  char pad_0x4[0x4c-4]; G80T_00661E90 *tool; };
struct G80X_00661E90 : G80B_00661E90 { bool OnKeyDown(int key, int mods); };
#pragma code_seg(".text$00661E90")
bool G80X_00661E90::OnKeyDown(int key, int mods)
{
    if (IsOnTop_005FB190() && key == 0x1b)
    {
        G80T_00661E90 * c_3 = tool;
        if (c_3 && c_3->Has())
        {
            tool->Cancel();
        }
        else
        {
            Finish();
        }
        return true;
    }
    return false;
}
#pragma code_seg()
