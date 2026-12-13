struct Pt_004CB740 { float x, y; };
struct TT_004CB740 { TT_004CB740() {} };
struct PtVec_004CB740 { Pt_004CB740* b; Pt_004CB740* e; Pt_004CB740* c; void FUN_007c61a0(Pt_004CB740*, const Pt_004CB740&, const TT_004CB740&, unsigned, bool); };
void FUN_0090cf63_004CB740(void*);
struct RC_004CB740 { void* data; int b, c, d; RC_004CB740(); ~RC_004CB740() { if (data) FUN_0090cf63_004CB740(data); } void FUN_005f4480(PtVec_004CB740*); void SetData(void*); float Out(float); };
struct Src_004CB740 { virtual void s0_004CB740(); virtual void s1(); virtual void s2(); virtual void s3_004CB740(); virtual void s4_004CB740(); virtual void s5_004CB740(); virtual void s6_004CB740(); virtual void s7_004CB740(); virtual void s8_004CB740(); virtual void* Get(unsigned); };
struct Glob_004CB740 { virtual void s0_004CB740(); virtual void s1(); virtual void s2(); virtual void s3_004CB740(); virtual void s4_004CB740(); virtual void s5_004CB740(); virtual void s6_004CB740(); virtual void s7_004CB740(); virtual char Level(); };
extern Glob_004CB740* DAT_00b43d60_004CB740;
char __cdecl FUN_004c6bf0_004CB740(unsigned a, unsigned b, long v);
#pragma code_seg(".text$004CB740")
char __cdecl FUN_004cb740_004CB740(unsigned a, unsigned b, char flag, Src_004CB740* p, unsigned id)
{
    if (flag)
    {
        PtVec_004CB740 pts;
        Pt_004CB740 pt;
        pts.b = 0;
        pts.e = 0;
        pts.c = 0;
        pt.x = 0;
        pt.y = 0;
        pts.FUN_007c61a0(0, pt, TT_004CB740(), 1, true);
        pt.x = 256.0f;
        pt.y = 256.0f;
        Pt_004CB740* e = pts.e;
        if (e != pts.c)
        {
            if (e)
            {
                e->x = 256.0f;
                e->y = 256.0f;
                e = pts.e;
            }
            pts.e = e + 1;
        }
        else
        {
            pts.FUN_007c61a0(e, pt, TT_004CB740(), 1, true);
        }
        char r;
        {
            RC_004CB740 cv;
            cv.FUN_005f4480(&pts);
            void* d = p->Get(id);
            if (d) cv.SetData(d);
            r = FUN_004c6bf0_004CB740(a, b, (long)cv.Out((float)DAT_00b43d60_004CB740->Level()));
        }
        if (pts.b) FUN_0090cf63_004CB740(pts.b);
        return r;
    }
    return 1;
}
#pragma code_seg()
// submitted: noratheexplora
