struct G198U_005D1890 { virtual void d0(); virtual void d1(); virtual void Release(); };
struct G198V_005D1890 {  virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void m18(G198U_005D1890 *u); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void mf4(G198U_005D1890 *u); };
struct G198M_005D1890 {  virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual bool m68(G198U_005D1890 **o); };
struct G198_005D1890 {
	 virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void m24(unsigned *t); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual bool m68(G198U_005D1890 **o, int f);
	char m4;
	char pad_0xad[3];
	G198M_005D1890 *m8;
	bool F(G198V_005D1890 *v);
};
#pragma code_seg(".text$005D1890")
bool G198_005D1890::F(G198V_005D1890 *v)
{
    unsigned z = 0;
    unsigned t = z;
    m24(&t);
    G198U_005D1890 *u = (G198U_005D1890 *)z;
    if (t == 0xa9bee9ac)
    {
        G198U_005D1890 * c_18 = u;
        if (m68(&c_18, z))
        {
            if (c_18 != (G198U_005D1890 *)z)
            {
                v->mf4(c_18);
                c_18->Release();
            }
            return true;
        }
    }
    else
    {
        G198U_005D1890 * c_96 = u;
        if (m8->m68(&c_96))
        {
            v->m18(c_96);
            c_96->Release();
            return true;
        }
    }
    m4 = (char)z;
    return false;
}
#pragma code_seg()
