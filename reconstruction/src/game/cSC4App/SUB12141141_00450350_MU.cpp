//@@block 00450350
struct G519Unk_00450350 {
    virtual bool QueryInterface(unsigned iid, void** out);
    virtual int AddRef();
    virtual int Release();
};
struct G519Obj_00450350 : G519Unk_00450350 {
    virtual void s3_00450350(); virtual void s4_00450350(); virtual void s5_00450350(); virtual void s6_00450350(); virtual void s7_00450350();
    virtual void Init();
    virtual void s9_00450350(); virtual void s10_00450350();
    virtual void Enable(int on);
};
struct G519Str_00450350;
struct G519Logger_00450350 : G519Unk_00450350 {
    virtual void s3_00450350(); virtual void s4_00450350(); virtual void s5_00450350(); virtual void s6_00450350(); virtual void s7_00450350(); virtual void s8_00450350();
    virtual void SetPath(G519Str_00450350* s);
};
struct G519Holder_00450350 : G519Unk_00450350 {
    virtual void s3_00450350(); virtual void s4_00450350(); virtual void s5_00450350(); virtual void s6_00450350(); virtual void s7_00450350(); virtual void s8_00450350(); virtual void s9_00450350();
    virtual void Set(G519Unk_00450350* u);
};
struct G519Res_00450350 : G519Unk_00450350 {
    virtual void Init();
    virtual void s4_00450350();
    virtual void Open();
    virtual void s6_00450350(); virtual void s7_00450350(); virtual void s8_00450350(); virtual void s9_00450350(); virtual void s10_00450350();
    virtual void SetPath(G519Str_00450350* s);
    virtual void SetA(int on);
    virtual void s13_00450350();
    virtual void SetB(int on);
    virtual void s15_00450350(); virtual void s16_00450350(); virtual void s17_00450350(); virtual void s18_00450350(); virtual void s19_00450350();
    virtual void s20_00450350(); virtual void s21_00450350(); virtual void s22_00450350(); virtual void s23_00450350(); virtual void s24_00450350();
    virtual void SetHandler(void* h);
};
struct G519Handler_00450350 {
    virtual void s0_00450350();
    virtual int Release();
    virtual int AddRef();
};
struct G519Framework_00450350 {
    virtual bool QueryInterface(unsigned iid, void** out);
    virtual int AddRef();
    virtual int Release();
    virtual void AddSystemService(G519Unk_00450350* s);
    virtual void s4_00450350();
    virtual bool GetSystemService(unsigned a, unsigned b, void* out);
    virtual void s6_00450350(); virtual void s7_00450350(); virtual void s8_00450350(); virtual void s9_00450350(); virtual void s10_00450350();
    virtual void s11_00450350(); virtual void s12_00450350(); virtual void s13_00450350(); virtual void s14_00450350(); virtual void s15_00450350();
    virtual void s16_00450350(); virtual void s17_00450350(); virtual void s18_00450350(); virtual void s19_00450350(); virtual void s20_00450350();
    virtual void s21_00450350(); virtual void s22_00450350(); virtual void s23_00450350(); virtual void s24_00450350(); virtual void s25_00450350();
    virtual void s26_00450350(); virtual void s27_00450350(); virtual void s28_00450350(); virtual void s29_00450350(); virtual void s30_00450350();
    virtual void s31_00450350(); virtual void s32_00450350(); virtual void s33_00450350(); virtual void s34_00450350();
    virtual void SetStream(int which, G519Unk_00450350* s);
};
struct G519COM_00450350 {
    virtual bool QueryInterface(unsigned iid, void** out);
    virtual int AddRef();
    virtual int Release();
    virtual bool GetClassObject(unsigned clsid, unsigned iid, void* out);
};
struct G519Prefs_00450350 {
    virtual void s0_00450350(); virtual void s1(); virtual void s2(); virtual void s3_00450350(); virtual void s4_00450350();
    virtual void s5_00450350(); virtual void s6_00450350(); virtual void s7_00450350(); virtual void s8_00450350(); virtual void s9_00450350();
    virtual void s10_00450350(); virtual void s11_00450350(); virtual void s12_00450350(); virtual void s13_00450350(); virtual void s14_00450350();
    virtual void s15_00450350(); virtual void s16_00450350(); virtual void s17_00450350(); virtual void s18_00450350(); virtual void s19_00450350();
    virtual void s20_00450350(); virtual void s21_00450350(); virtual void s22_00450350(); virtual void s23_00450350(); virtual void s24_00450350();
    virtual void s25_00450350(); virtual void s26_00450350(); virtual void s27_00450350(); virtual void s28_00450350();
    virtual void GetLogPath(G519Str_00450350* s);
    virtual void s30_00450350(); virtual void s31_00450350(); virtual void s32_00450350(); virtual void s33_00450350(); virtual void s34_00450350();
    virtual void s35_00450350(); virtual void s36_00450350(); virtual void s37_00450350(); virtual void s38_00450350(); virtual void s39_00450350();
    virtual void s40_00450350(); virtual void s41_00450350(); virtual void s42_00450350(); virtual void s43_00450350(); virtual void s44_00450350();
    virtual void s45_00450350(); virtual void s46_00450350(); virtual void s47_00450350(); virtual void s48_00450350(); virtual void s49_00450350();
    virtual void s50_00450350(); virtual void s51_00450350(); virtual void s52_00450350(); virtual void s53_00450350(); virtual void s54_00450350();
    virtual void s55_00450350(); virtual void s56_00450350(); virtual void s57_00450350(); virtual void s58_00450350(); virtual void s59_00450350();
    virtual void s60_00450350(); virtual void s61_00450350(); virtual void s62_00450350();
    virtual void GetResPath(G519Str_00450350* s);
};
void* __cdecl RZSTLAlloc_00450350(unsigned n);
void __cdecl RZSTLFree_00450350(void* p);
extern char G519StrVt_00450350[];
struct G519Str_00450350 {
    void* vt; char* b; char* e; char* c; int ref;
    __forceinline G519Str_00450350() {
        b = 0; e = 0; c = 0;
        char* p = (char*)RZSTLAlloc_00450350(8);
        c = p + 8; b = p; e = p; *p = 0;
        vt = G519StrVt_00450350; ref = 0;
    }
    __forceinline ~G519Str_00450350() { vt = G519StrVt_00450350; if (b) RZSTLFree_00450350(b); }
};
struct G519K_00450350 { G519Obj_00450350* c930630_00450350(); G519Obj_00450350* c9304a6_00450350(); G519Obj_00450350* c8907aa_00450350(); G519Obj_00450350* c472e90(); G519Obj_00450350* c93035d(); G519Obj_00450350* c472eb0(); G519Obj_00450350* c92eb23(); G519Unk_00450350* c934c88(); G519Unk_00450350* c92bc4a(); G519Obj_00450350* c92af7c_00450350(); G519Obj_00450350* c4748f0(); G519Obj_00450350* c8b07c0_00450350(); G519Obj_00450350* c928afe_00450350(); G519Obj_00450350* c81f4a0(); G519Obj_00450350* c895268_00450350(); G519Obj_00450350* c9988bf_00450350(); G519Obj_00450350* c923272_00450350(); G519Obj_00450350* c996271_00450350(); G519Obj_00450350* c994a68_00450350(); G519Obj_00450350* c9744b2_00450350(); G519Obj_00450350* c922088_00450350(); G519Obj_00450350* c80a5b0_00450350(); G519Unk_00450350* c5f4860(); G519Obj_00450350* c8f9bed(); G519Obj_00450350* c5c22f0_00450350(); G519Obj_00450350* c4e1c20_00450350(); G519Handler_00450350* c78d050(); };
struct G519AutoRef_00450350 { G519Holder_00450350* p; void Clear(); };
struct G519Home_00450350 { void FindAndPossiblyFixIniFiles(); char pad[0xc]; G519Prefs_00450350 prefs; char pad2[0x3b0 - 0x10]; char* p3b0; };
G519Framework_00450350* __cdecl RZGetFramework();
G519COM_00450350* __stdcall GZCOM();
void* __cdecl G519New_00450350(unsigned n);
extern char G519Flag_00450350;
#define G519N_00450350(sz) ((G519K_00450350*)G519New_00450350(sz))
#define G519ADD_00450350(p) if ((p)->QueryInterface(0x287fb697, &tmp)) { fw->AddSystemService((G519Unk_00450350*)tmp); ((G519Unk_00450350*)tmp)->Release(); tmp = 0; }
#define G519SVC_00450350(p, A, B, sz, C) { p = 0; if (!com->GetClassObject(A, B, &p)) { G519K_00450350* m = G519N_00450350(sz); p = m ? m->C() : 0; p->AddRef(); } G519ADD_00450350(p) p->Release(); }
#define G519SVCI_00450350(p, A, B, sz, C) { p = 0; if (!com->GetClassObject(A, B, &p)) { G519K_00450350* m = G519N_00450350(sz); G519Obj_00450350* o = m ? m->C() : 0; p = o ? (G519Obj_00450350*)((char*)o + 0x1c) : 0; p->AddRef(); } G519ADD_00450350(p) p->Release(); }
#define G519NEW_00450350(p, sz, C) { G519K_00450350* m = G519N_00450350(sz); p = m ? m->C() : 0; p->AddRef(); G519ADD_00450350(p) p->Release(); }
#pragma code_seg(".text$00450350")
void __fastcall G519AddSystemServices_00450350(G519Home_00450350* self)
{
    void* tmp = 0;
    G519Framework_00450350* fw = RZGetFramework();
    G519COM_00450350* com = GZCOM();
    G519Obj_00450350 *pool, *sched, *fsys, *msg, *msg2, *gz1, *reg, *gz2, *gz3, *gz4, *gzlog, *gz5, *gz6, *gz7, *gz8, *gz9, *gz12, *gz13, *gz14, *tb, *gz15, *gz16;
    G519Logger_00450350* lg;
    G519Unk_00450350 *log, *errStream, *outStream;
    G519Res_00450350* res;
    G519SVC_00450350(pool, 0xa9a1db23, 0x3ae4beaa, 0xb8, c930630_00450350)
    G519SVC_00450350(sched, 0x76c7821, 0x276c784b, 0x24, c9304a6_00450350)
    G519SVCI_00450350(fsys, 0x2073215d, 0xe0203660, 0x130, c8907aa_00450350)
    self->FindAndPossiblyFixIniFiles();
    msg = 0;
    if (G519Flag_00450350)
    {
        G519K_00450350* m = G519N_00450350(0xb0);
        G519Obj_00450350* o = m ? m->c472e90() : 0;
        msg = o ? (G519Obj_00450350*)((char*)o + 0x1c) : 0;
        msg->AddRef();
    }
    else if (!com->GetClassObject(0x4063236, 0xc1085722, &msg))
    {
        G519K_00450350* m = G519N_00450350(0xb0);
        G519Obj_00450350* o = m ? m->c93035d() : 0;
        msg = o ? (G519Obj_00450350*)((char*)o + 0x1c) : 0;
        msg->AddRef();
    }
    G519ADD_00450350(msg)
    msg->Enable(0);
    msg->Release();
    msg2 = 0;
    if (G519Flag_00450350)
    {
        G519K_00450350* m = G519N_00450350(0xb0);
        msg2 = m ? m->c472eb0() : 0;
        msg2->AddRef();
    }
    else if (!com->GetClassObject(0x252294e9, 0x652294c7, &msg2))
    {
        G519K_00450350* m = G519N_00450350(0xb0);
        msg2 = m ? m->c92eb23() : 0;
        msg2->AddRef();
    }
    G519ADD_00450350(msg2)
    msg2->Enable(0);
    msg2->Release();
    {
        G519K_00450350* m = G519N_00450350(0x5c);
        log = m ? m->c934c88() : 0;
    }
    if (log)
        log->AddRef();
    fw->AddSystemService(log);
    errStream = 0;
    outStream = 0;
    {
        G519K_00450350* m = G519N_00450350(0x10);
        G519Unk_00450350* o = m ? m->c92bc4a() : 0;
        if (o)
        {
            o->AddRef();
            errStream = o;
            o->AddRef();
            outStream = o;
        }
    }
    fw->SetStream(0, errStream);
    fw->SetStream(1, outStream);
    G519SVC_00450350(gz1, 0x8b985476, 0xcb90253a, 0x4c, c92af7c_00450350)
    reg = 0;
    if (!com->GetClassObject(0x8898ed08, 0xe898ed03, &reg))
    {
        G519K_00450350* m = G519N_00450350(0x44);
        G519Obj_00450350* r = m ? m->c4748f0() : 0;
        if (r != reg)
        {
            G519Obj_00450350* old = reg;
            if (r)
                r->AddRef();
            reg = r;
            if (old)
                old->Release();
        }
    }
    G519ADD_00450350(reg)
    G519SVC_00450350(gz2, 0xcbd101a9, 0x4bd10129, 0x4c, c8b07c0_00450350)
    G519SVC_00450350(gz3, 0xa3024279, 0x54b7d5, 0x60, c928afe_00450350)
    gz4 = 0;
    if (!com->GetClassObject(0x94af390c, 0x94af390c, &gz4))
    {
        G519K_00450350* m = G519N_00450350(0x1c8);
        gz4 = m ? m->c81f4a0() : 0;
        gz4->AddRef();
    }
    G519ADD_00450350(gz4)
    gz4->Init();
    gz4->Release();
    gzlog = 0;
    com->GetClassObject(0xa499932c, 0x73283c, &gzlog);
    if (gzlog->QueryInterface(0xc47b747c, (void**)&lg))
    {
        G519Str_00450350 path;
        self->prefs.GetLogPath(&path);
        lg->SetPath(&path);
        lg->Release();
    }
    G519ADD_00450350(gzlog)
    gzlog->Release();
    gz5 = 0;
    com->GetClassObject(0x445fabbb, 0x66b217a1, &gz5);
    G519ADD_00450350(gz5)
    gz5->Release();
    G519SVC_00450350(gz6, 0x20673960, 0x673960, 0x70, c895268_00450350)
    gz7 = 0;
    com->GetClassObject(0x84174448, 0x5a4, &gz7);
    G519ADD_00450350(gz7)
    gz7->Release();
    G519SVCI_00450350(gz8, 0xc2c2eb0f, 0x22c2eb1f, 0x98, c9988bf_00450350)
    G519SVC_00450350(gz9, 0xc7ec0014, 0x7ec0010, 0x3c, c923272_00450350)
    if (self->p3b0[0x4ef])
        { G519Obj_00450350* gz10; G519SVC_00450350(gz10, 0x2ac4516b, 0x2ac44ae7, 0x9c, c996271_00450350) }
    if (self->p3b0[0x4ef])
        { G519Obj_00450350* gz11; G519SVC_00450350(gz11, 0x2ac4516d, 0x2ac44ae9, 0x68, c994a68_00450350) }
    G519SVC_00450350(gz12, 0x656b8f27, 0x656b8efc, 0x9c, c9744b2_00450350)
    G519NEW_00450350(gz13, 0x2c, c922088_00450350)
    G519SVC_00450350(gz14, 0x9ac0e23c, 0xfac0e219, 0x84, c80a5b0_00450350)
    tb = 0;
    {
        G519COM_00450350* c = GZCOM();
        if (tb)
        {
            G519Obj_00450350* t = tb;
            tb = 0;
            t->Release();
        }
        c->GetClassObject(0x9ac0e23d, 0xfac0e21a, &tb);
    }
    if (tb)
        G519ADD_00450350(tb)
    G519AutoRef_00450350 holder;
    holder.p = 0;
    {
        G519Framework_00450350* f = RZGetFramework();
        if (f)
            f->GetSystemService(0x5a356e15, 0xfa3562fa, &holder.p);
    }
    if (holder.p)
    {
        G519K_00450350* m = G519N_00450350(8);
        G519Unk_00450350* o = m ? m->c5f4860() : 0;
        if (o)
            o->AddRef();
        holder.p->Set(o);
        if (o)
            o->Release();
    }
    res = 0;
    {
        G519COM_00450350* c = GZCOM();
        if (!c->GetClassObject(0x849b190a, 0x449b1912, &res))
        {
            G519K_00450350* m = G519N_00450350(0x60);
            G519Obj_00450350* o = m ? m->c8f9bed() : 0;
            res = o ? (G519Res_00450350*)((char*)o + 4) : 0;
            res->AddRef();
        }
    }
    if (res)
    {
        res->Init();
        G519Unk_00450350* svc = 0;
        if (res->QueryInterface(0x287fb697, (void**)&svc))
            fw->AddSystemService(svc);
        {
            G519Str_00450350 path;
            self->prefs.GetResPath(&path);
            res->SetPath(&path);
            res->SetB(1);
            res->SetA(1);
            res->Open();
            G519K_00450350* m = G519N_00450350(0x10);
            G519Handler_00450350* h = m ? m->c78d050() : 0;
            if (h)
                h->AddRef();
            res->SetHandler(h ? (char*)h + 8 : 0);
            if (h)
                h->Release();
            res->Release();
        }
        if (svc)
            svc->Release();
    }
    G519NEW_00450350(gz15, 0x24, c5c22f0_00450350)
    G519NEW_00450350(gz16, 0x150, c4e1c20_00450350)
    holder.Clear();
    if (tb)
        tb->Release();
    if (reg)
        reg->Release();
    if (outStream)
        outStream->Release();
    if (errStream)
        errStream->Release();
    if (log)
        log->Release();
}
#pragma code_seg()
// submitted: noratheexplora
