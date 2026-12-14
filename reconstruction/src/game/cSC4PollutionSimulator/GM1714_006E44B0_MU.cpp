#include <vector>
struct Key6E_006E44B0 { unsigned t; unsigned g; unsigned i; };
struct RCD_6E44B0_006E44B0 { float x, y, z; };
struct Curve6E_006E44B0 {
    std::vector<RCD_6E44B0_006E44B0> d;
    int c;
    Curve6E_006E44B0();
    char SetData(Key6E_006E44B0* k, unsigned id);
    float GetOutputValue(float x);
};
struct I6E_006E44B0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10();
             virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
             virtual float* Get(); };
struct P6E_006E44B0 {
    char pad_0xad[0xd8]; I6E_006E44B0* sim;
    char pad_0xdc[0x228 - 0xdc]; float f228;
    void SimulationBegin();
};
#pragma code_seg(".text$006E44B0")
void P6E_006E44B0::SimulationBegin()
{
    Curve6E_006E44B0 c;
    Key6E_006E44B0 k;
    k.t = 0x6534284a;
    k.g = 0xe7e2c2db;
    k.i = 0xc911e35b;
    c.SetData(&k, 0x6911e2df);
    float v = c.GetOutputValue(*sim->Get() * 100.0f);
    f228 = v * 0.01f;
}
#pragma code_seg()
