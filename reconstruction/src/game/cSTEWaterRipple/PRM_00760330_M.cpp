//@@block 00760330
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Terrain { V1 virtual void AddRef(); V4 V1 virtual int v1C(); virtual int v20(); V16 V4 virtual float v74(); };
struct Sim { V64 V16 V4 virtual Terrain* v150(); V4 virtual float v164(); virtual float v168(); };
struct Reg { V64 V4 V1 virtual void v114(void*, int); };
struct Msg { V4 V1 virtual void v14(void*, unsigned); };
struct Clock { int a, b, c, d; };
extern char DAT_00b4d524;
extern Reg* DAT_00b43c94;
extern Sim* DAT_00b43cec;
extern Clock* DAT_00b43dd8;
extern Msg* DAT_00b43ccc;
void FUN_0075fb20();
void FUN_00760060();
Msg* FUN_00602600();
struct cSTEWaterRipple { char pad_0x0[0x10]; char f_0x10; char pad_0x11[0x3]; Terrain* f_0x14; char pad_0x18[0x4]; float f_0x1c; float f_0x20; int f_0x24; int f_0x28; int f_0x2c; int f_0x30; char pad_0x34[0xc]; int f_0x40; char pad_0x44[0x8]; float f_0x4c; char pad_0x50[0x4]; unsigned char f_0x54; unsigned char f_0x55; unsigned char f_0x56; char pad_0x57[0x5]; float f_0x5c; char pad_0x60[0x4]; float f_0x64; char pad_0x68[0x4]; unsigned char f_0x6c; unsigned char f_0x6d; unsigned char f_0x6e; char pad_0x6f[0x5]; float f_0x74; char pad_0x78[0x2c]; float f_0xa4; float f_0xa8; float f_0xac; float f_0xb0;  char Init(); };
#pragma code_seg(".text$00760330")
char cSTEWaterRipple::Init()
{
    if (f_0x10 != 0)
    {
        return 0;
    }
    if (DAT_00b4d524 == 0)
    {
        DAT_00b4d524 = 1;
        DAT_00b43c94->v114(FUN_0075fb20, 0);
        FUN_00760060();
    }
    f_0x10 = 1;
    Sim* sim = DAT_00b43cec;
    f_0x1c = sim->v164();
    float h = sim->v168();
    f_0x20 = h;
    f_0xa4 = 0.2f;
    f_0xa8 = 0.2f;
    f_0xac = f_0x1c - 0.2f;
    f_0xb0 = h - 0.2f;
    Terrain* t = sim->v150();
    f_0x14 = t;
    t->AddRef();
    f_0x24 = f_0x14->v1C();
    int z = f_0x14->v20();
    int y = f_0x24;
    f_0x28 = z;
    f_0x2c = y + 1;
    f_0x30 = z + 1;
    f_0x56 = 0xff;
    f_0x6e = 0xff;
    f_0x55 = 0xff;
    f_0x6d = 0xff;
    f_0x54 = 0xff;
    f_0x6c = 0xff;
    float m = f_0x14->v74();
    f_0x4c = m;
    f_0x5c = 1.0f;
    f_0x74 = 0.0f;
    f_0x64 = m + 2.0f;
    if (DAT_00b43dd8 != 0)
    {
        f_0x40 = DAT_00b43dd8->d;
    }
    Msg* a = FUN_00602600();
    if (a != 0)
    {
        a->v14((char*)this + 0xc, 0xc0);
    }
    Msg* b = DAT_00b43ccc;
    if (b != 0)
    {
        b->v14((char*)this + 0xc, 0x278e6003);
        b->v14((char*)this + 0xc, 0x89171496);
    }
    return 1;
}
#pragma code_seg()
