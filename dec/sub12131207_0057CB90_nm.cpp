#include <vector>
#include <list>
struct P_CB90 { int x, z; P_CB90() {} P_CB90(const P_CB90& o) : x(o.x), z(o.z) {} };
struct V3_CB90 { float x, y, z; V3_CB90(float a, float b, float c) : x(a), y(b), z(c) {} };
extern float g_K_CB90;          // 0xB22B5C
extern int g_dx_CB90[4];        // 0xA9E700
extern int g_dz_CB90[4];        // 0xA9E6F0
extern char g_tbl_CB90[];       // 0xA9E710
struct Unk_CB90 { virtual bool QueryInterface(unsigned iid, void* out); virtual void AddRef(); virtual void Release(); };
struct Sec_CB90 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void SetColor(V3_CB90* c); };
struct Occ_CB90 : Unk_CB90 {
    virtual void o3(); virtual void o4(); virtual void o5(); virtual void o6(); virtual void o7(); virtual void o8(); virtual void o9();
    virtual void o10(); virtual void o11(); virtual void o12(); virtual void o13(); virtual void o14(); virtual void o15(); virtual void o16(); virtual void o17(); virtual void o18(); virtual void o19();
    virtual void o20(); virtual void o21(); virtual void o22(); virtual void o23(); virtual void o24(); virtual void o25(); virtual void o26(); virtual void o27(); virtual void o28(); virtual void o29();
    virtual void o30(); virtual void o31(); virtual void o32(); virtual void o33(); virtual void o34(); virtual void o35(); virtual void o36(); virtual void o37(); virtual void o38(); virtual void o39();
    virtual void o40(); virtual void o41(); virtual void o42(); virtual void o43(); virtual void o44(); virtual void o45(); virtual void o46();
    virtual bool HasSide(int i, int n);
    Sec_CB90 sec;
};
struct Sys_CB90 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31();
    virtual bool GetOccupant(Unk_CB90** out, int x, int z, int f);
};
struct Snd_CB90 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void Play(int, Sec_CB90*, int, int, int, int, int); };
extern Sys_CB90* g_sys_CB90;    // 0xB43D0C
extern Snd_CB90* g_snd_CB90;    // 0xB43D00
struct PV_CB90 : std::vector<P_CB90> {
    __forceinline void Push(const P_CB90& x) {
        if (this->_M_finish != this->_M_end_of_storage._M_data) {
            _STLP_STD::_Construct(this->_M_finish, x);
            ++this->_M_finish;
        } else
            _M_insert_overflow(this->_M_finish, x, _IsPODType(), 1UL, true);
    }
};
struct Entry_CB90 { int a; PV_CB90 v; };
struct Burst {
    char pad[0x20];
    int f20;
    char pad24[8];
    int w, h;
    std::list<Entry_CB90> entries;
    void Apply(char* tbl, V3_CB90* c, int, int* out);
    void Msg(unsigned id, int x, int z, int);
    void Done(P_CB90 p);
    void BurstPipe(P_CB90 p);
};
#pragma code_seg(".text$0057CB90")
void Burst::BurstPipe(P_CB90 p)
{
    Unk_CB90* u;
    if (!g_sys_CB90->GetOccupant(&u, p.x, p.z, f20))
        return;
    Occ_CB90* occ;
    u->QueryInterface(0x49c05b9f, &occ);
    u->Release();
    if (occ) {
        V3_CB90 c(g_K_CB90, g_K_CB90, g_K_CB90);
        occ->sec.SetColor(&c);
        int out;
        Apply(g_tbl_CB90, &c, 0, &out);
        Entry_CB90 e;
        for (int i = 0; i < 4; i++) {
            if (occ->HasSide(i, 4)) {
                P_CB90 q;
                q.x = g_dx_CB90[i] + p.x;
                q.z = g_dz_CB90[i] + p.z;
                if (q.x >= 0 && q.x < w && q.z >= 0 && q.z < h)
                    e.v.Push(q);
            }
        }
        if (!e.v.empty()) {
            e.a = 0;
            entries.push_back(e);
        }
        if (g_snd_CB90) {
            g_snd_CB90->Play(1, &occ->sec, 0, 0x302, 0, 0, 0);
            Msg(0xea1f0dcd, p.x, p.z, 0);
        }
        occ->Release();
        Done(p);
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0057CB90
