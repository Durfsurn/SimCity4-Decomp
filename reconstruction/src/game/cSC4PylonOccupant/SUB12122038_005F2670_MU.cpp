struct G153V_005F2670_005F2670 { float x, y; int z; };
struct G153P_005F2670_005F2670 {
    char pad_0xad[0xa4];
    float px, py;
    int pz;
    void F005f1010(int a);
    void F005f10b0(int a);
    void F005f20a0();
};
struct G153S_005F2670_005F2670 {
    char pad_0xad[0x74];
    unsigned char c74;
    unsigned char c75;
    char pad_0x76[0x9c - 0x76];
    float px, py;
    int pz;
    void SetPosition(const G153V_005F2670_005F2670 *p);
};
struct Q_005F2670_005F2670 { char pad_0xad[0x7c]; unsigned char c7c, c7d; void Dirty_005F2670(){ c7d |= 1; c7c++; } };
#pragma code_seg(".text$005F2670")
void G153S_005F2670_005F2670::SetPosition(const G153V_005F2670_005F2670 *p)
{
    if (0 != p)
    {
        G153P_005F2670_005F2670 *pri = (G153P_005F2670_005F2670 *)((char *)this - 8);
        pri->F005f1010(0);
        pri->F005f10b0(0);
        float v[3];
        v[0]=p->x;
        v[1]=p->y;
        v[2]=*(float*)&p->z;
        for (int i = 0; i < 3; i++) (&px)[i] = v[i];
        c75 |= 1;
        c74++;
        pri->F005f20a0();
        pri->F005f1010(1);
        pri->F005f10b0(1);
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
