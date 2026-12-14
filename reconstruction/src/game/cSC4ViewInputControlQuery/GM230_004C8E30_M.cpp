extern char DAT_00a80810[];
struct G230Q_Obj_004C8E30 {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
    virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
    virtual void V8c(void* p);
};
struct G230Q_Mgr_004C8E30 {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
    virtual void vfn_0x28();
    virtual int V2c(int a, int b, int c);
    virtual G230Q_Obj_004C8E30* V30(int a, int b);
};
extern G230Q_Mgr_004C8E30* DAT_00b43d8c;
struct G230Q_Str_004C8E30 { void* vt; char* b; char* e; char* c; int d; };
bool __cdecl G230Q_F006CE7A0(int a, int b, int c);
void* __cdecl G230Q_Alloc_0090CF54(unsigned n);
void __cdecl G230Q_Free_0090CF63(void* p);
bool __cdecl G230Q_F004C3C00(int a, int b, void* s);
#pragma code_seg(".text$004C8E30")
bool __cdecl G230Q_Fn_004C8E30(int a1, int a2, char flag, int a4, int a5, int a6)
{
    if (flag != 0) {
        G230Q_Mgr_004C8E30* m = DAT_00b43d8c;
        if (G230Q_F006CE7A0(a4, a5, 0) && m->V2c(a6, a4, a5)) {
            G230Q_Obj_004C8E30* o = m->V30(a4, a5);
            if (o) {
                G230Q_Str_004C8E30 s;
                s.b = 0; s.e = 0; s.c = 0;
                char* p = (char*)G230Q_Alloc_0090CF54(8);
                s.b = p; s.e = p; s.c = p + 8;
                *p = 0;
                s.vt = DAT_00a80810;
                s.d = 0;
                o->V8c(&s);
                bool r = G230Q_F004C3C00(a1, a2, &s);
                s.vt = DAT_00a80810;
                if (s.b) G230Q_Free_0090CF63(s.b);
                return r;
            }
        }
        return false;
    }
    return true;
}
#pragma code_seg()
