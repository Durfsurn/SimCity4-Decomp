//@@block 00573340
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct g868h_W_00573340 {
  V4 V4 V4 V1 virtual void SetX_00573340(int b);
  V16 V16 V4 V1 V1 virtual void Go_00573340(unsigned __int64 a, float c, int d, int e, int f, int g);
  virtual void Fail_00573340();
  V4 V1 virtual int State();
  char pad[0x2bc - 4]; float t2bc; float t2c0;
  bool DoStateTick(float dt);
  bool BaseTick_00573340(float dt);
  void Crash_00573340(float dt);
  void Ferry_00573340();
  bool Dock_00573340(float dt);
  bool Follow_00573340(float dt);
  bool Undock_00573340(float dt);
};
#pragma code_seg(".text$00573340")
bool g868h_W_00573340::DoStateTick(float dt)
{
    switch (State())
    {
    case 7:
        if ((t2bc = dt + t2bc) > 60000.0f)
            Go_00573340(0x49, -1.0f, 0, 0, 0, 0);
        else
            return BaseTick_00573340(dt);
    case 0x46:
    case 0x47:
        t2c0 = dt + t2c0;
        Crash_00573340(dt);
        break;
    case 0x48:
        SetX_00573340(1);
        return true;
    case 0x49:
        SetX_00573340(0);
        return true;
    case 0x4b:
        Ferry_00573340();
        break;
    case 0x4a:
        if (!Dock_00573340(dt))
            Fail_00573340();
        break;
    case 0x4d:
        Follow_00573340(dt);
        break;
    case 0x4e:
        if (!Undock_00573340(dt))
            Fail_00573340();
        break;
    default:
        break;
    }
    return BaseTick_00573340(dt);
}
#pragma code_seg()
// submitted: noratheexplora
