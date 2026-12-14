//@@block 00657590
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct Stream_006574A0 { V4 V1 virtual void GetU8(unsigned char *v); V1 virtual void GetU16(unsigned short *v); virtual void GetI32(int *v); virtual void GetU32(void *v); V1 V1 virtual void GetF32(float *v); V4 V1 virtual char Failed(); };
void __cdecl ReadStr_5D9FA0_006574A0(Stream_006574A0 *s, void *p);
char __cdecl ReadGZ_5D9730_006574A0(Stream_006574A0 *s, unsigned id, void *out, int a);
struct Pt_006574A0 { float x, y, z; unsigned char b, g, r, a; float u, v; };
struct PtVec_006574A0 {
    Pt_006574A0 *_M_start, *_M_finish, *_M_end;
    void resize(unsigned n, const Pt_006574A0 &x);
    Pt_006574A0 &operator[](unsigned i) { return _M_start[i]; }
};
#pragma code_seg(".text$006574A0")
static void ReadPts_006574A0(Stream_006574A0 *s, PtVec_006574A0 *v)
{
    unsigned n;
    s->GetU32(&n);
    v->resize(n, Pt_006574A0());
    for (unsigned i = 0; i < n; i++) {
        s->GetF32(&(*v)[i].x);
        s->GetF32(&(*v)[i].y);
        s->GetF32(&(*v)[i].z);
        s->GetF32(&(*v)[i].u);
        s->GetF32(&(*v)[i].v);
        s->GetU8(&(*v)[i].r);
        s->GetU8(&(*v)[i].g);
        s->GetU8(&(*v)[i].b);
        s->GetU8(&(*v)[i].a);
    }
}
#pragma code_seg()
struct S_00657590_006574A0 {
	char pad_0xad[0x64];
	int m64;
	PtVec_006574A0 m68;
	PtVec_006574A0 m74;
	PtVec_006574A0 m80;
	PtVec_006574A0 m8c;
	int m98;
	PtVec_006574A0 m9c;
	PtVec_006574A0 ma8;
	int mb4;
	PtVec_006574A0 mb8;
	void *mc4;
	char mc8[0x14c - 0xc8];
	int m14c;
	int m150;
	char pad_0x154[8];
	float m15c[4];
	float m16c;
	char pad_0x170[4];
	int m174;
	char m178;
	char pad_0x179[0x22c - 0x179];
	float m22c[3];
	char pad_0x238[4];
	int m23c;
	char m240;
	char ReadBase_006574A0(Stream_006574A0 *s);
	bool F(Stream_006574A0 *s);
};
#pragma code_seg(".text$00657590")
bool S_00657590_006574A0::F(Stream_006574A0 *s)
{
    unsigned short ver;
    int t;
    s->GetU16(&ver);
    if (ver != 2)
    {
        return 0;
    }
    if (ReadBase_006574A0(s))
    {
        s->GetU32(&m64);
        ReadPts_006574A0(s, &m68);
        ReadPts_006574A0(s, &m74);
        ReadPts_006574A0(s, &m80);
        ReadPts_006574A0(s, &m8c);
        ReadPts_006574A0(s, &m9c);
        ReadPts_006574A0(s, &ma8);
        ReadPts_006574A0(s, &mb8);
        s->GetI32(&t);
        m14c = t;
        s->GetI32(&t);
        m150 = t;
        float *p = m15c;
        int n = 4;
        do
        {
            s->GetF32(p);
            p++;
        }
        while (--n);
        float * a_7 = &m16c;
        s->GetF32(a_7);
        s->GetI32(&t);
        m174 = t;
        ReadStr_5D9FA0_006574A0(s, &m178);
        char *q = 0;
        ReadGZ_5D9730_006574A0(s, 0x26bb767e, &q, 0);
        mc4 = q ? q - 4 : 0;
        ReadGZ_5D9730_006574A0(s, 0x26bb767e, mc8, 0);
        s->GetU32(&m23c);
        p = m22c;
        n = 3;
        do
        {
            s->GetF32(p);
            p++;
        }
        while (--n);
        m178 = 1;
        m240 = 1;
    }
    return s->Failed() == 0;
}
#pragma code_seg()
// submitted: pilot1-a; model claude-opus-5-5

#pragma code_seg()
struct Pos_0065E510 { float v[4]; };
struct Str_0065E510 { char c; };
void __cdecl ReadPos_0065E510(Stream_006574A0 *s, Pos_0065E510 *p);
void __cdecl ReadBool_0065E510(Stream_006574A0 *s, bool *p);
struct UOcc_0065E510 {
    char pad_u1[0x48];
    unsigned char m48, m49;
    char pad_0x4a[0x58 - 0x4a];
    float m58;
    char pad_0x5c[0x174 - 0x5c];
    unsigned m174;
    PtVec_006574A0 m178, m184, m190, m19c;
    char pad_0x1a8[4];
    PtVec_006574A0 m1ac, m1b8;
    char pad_0x1c4[0x1f4 - 0x1c4];
    Pos_0065E510 m1f4;
    char pad_0x204[0x234 - 0x204];
    int m234, m238;
    char pad_0x23c[4];
    bool m240, m241, m242;
    char p243;
    float m244[4];
    float m254;
    char m258, m259, m25a, m25b;
    unsigned m25c, m260;
    char ReadBase(Stream_006574A0 *s);
    bool Read(Stream_006574A0 *s);
};
#pragma code_seg(".text$0065E510")
bool UOcc_0065E510::Read(Stream_006574A0 *s)
{
    unsigned short ver;
    int t;
    s->GetU16(&ver);
    if (ver != 3)
        return false;
    if (ReadBase(s))
    {
        s->GetU8(&m48);
        s->GetU8(&m49);
        s->GetF32(&m58);
        s->GetU32(&m174);
        ReadPts_006574A0(s, &m178);
        ReadPts_006574A0(s, &m184);
        ReadPts_006574A0(s, &m190);
        ReadPts_006574A0(s, &m19c);
        ReadPts_006574A0(s, &m1ac);
        ReadPts_006574A0(s, &m1b8);
        ReadPos_0065E510(s, &m1f4);
        s->GetI32(&t);
        m234 = t;
        s->GetI32(&t);
        m238 = t;
        ReadBool_0065E510(s, &m240);
        ReadBool_0065E510(s, &m241);
        ReadBool_0065E510(s, &m242);
        float *p = m244;
        int n = 4;
        do
        {
            s->GetF32(p);
            p++;
        }
        while (--n);
        s->GetF32(&m254);
        s->GetU32(&m25c);
        s->GetU32(&m260);
        m259 = 1;
        m25a = 0;
    }
    return s->Failed() == 0;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// merge-into: src/game/cSC4UndergroundConnectionOccupant/SUB12041511_006574A0_MU.cpp
// merge-vas: 0065E510
