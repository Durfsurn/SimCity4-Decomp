#include <vector>
#include <list>
struct P_CB90_0057CB90 { int x, z; P_CB90_0057CB90() {} P_CB90_0057CB90(const P_CB90_0057CB90& o) : x(o.x), z(o.z) {} };
struct V3_CB90_0057CB90 { float x, y, z; V3_CB90_0057CB90(float a, float b, float c) : x(a), y(b), z(c) {} };
extern float g_K_CB90_0057CB90;          // 0xB22B5C
extern int g_dx_CB90_0057CB90[4];        // 0xA9E700
extern int g_dz_CB90_0057CB90[4];        // 0xA9E6F0
extern char g_tbl_CB90_0057CB90[];       // 0xA9E710
struct Unk_CB90_0057CB90 { virtual bool QueryInterface(unsigned iid, void* out); virtual void AddRef(); virtual void Release(); };
struct Sec_CB90_0057CB90 { virtual void v0_0057CB90(); virtual void v1_0057CB90(); virtual void v2_0057CB90(); virtual void v3(); virtual void v4(); virtual void v5_0057CB90(); virtual void v6_0057CB90(); virtual void v7_0057CB90(); virtual void SetColor(V3_CB90_0057CB90* c); };
struct Occ_CB90_0057CB90 : Unk_CB90_0057CB90 {
    virtual void o3_0057CB90(); virtual void o4_0057CB90(); virtual void o5_0057CB90(); virtual void o6_0057CB90(); virtual void o7_0057CB90(); virtual void o8_0057CB90(); virtual void o9_0057CB90();
    virtual void o10_0057CB90(); virtual void o11_0057CB90(); virtual void o12_0057CB90(); virtual void o13_0057CB90(); virtual void o14_0057CB90(); virtual void o15_0057CB90(); virtual void o16_0057CB90(); virtual void o17_0057CB90(); virtual void o18_0057CB90(); virtual void o19_0057CB90();
    virtual void o20_0057CB90(); virtual void o21_0057CB90(); virtual void o22_0057CB90(); virtual void o23_0057CB90(); virtual void o24_0057CB90(); virtual void o25_0057CB90(); virtual void o26_0057CB90(); virtual void o27_0057CB90(); virtual void o28_0057CB90(); virtual void o29_0057CB90();
    virtual void o30_0057CB90(); virtual void o31_0057CB90(); virtual void o32(); virtual void o33_0057CB90(); virtual void o34_0057CB90(); virtual void o35_0057CB90(); virtual void o36_0057CB90(); virtual void o37_0057CB90(); virtual void o38_0057CB90(); virtual void o39_0057CB90();
    virtual void o40_0057CB90(); virtual void o41_0057CB90(); virtual void o42_0057CB90(); virtual void o43_0057CB90(); virtual void o44_0057CB90(); virtual void o45_0057CB90(); virtual void o46_0057CB90();
    virtual bool HasSide(int i, int n);
    Sec_CB90_0057CB90 sec;
};
struct Sys_CB90_0057CB90 {
    virtual void v0_0057CB90(); virtual void v1_0057CB90(); virtual void v2_0057CB90(); virtual void v3(); virtual void v4(); virtual void v5_0057CB90(); virtual void v6_0057CB90(); virtual void v7_0057CB90(); virtual void v8_0057CB90(); virtual void v9_0057CB90();
    virtual void v10_0057CB90(); virtual void v11_0057CB90(); virtual void v12_0057CB90(); virtual void v13_0057CB90(); virtual void v14_0057CB90(); virtual void v15_0057CB90(); virtual void v16_0057CB90(); virtual void v17_0057CB90(); virtual void v18_0057CB90(); virtual void v19_0057CB90();
    virtual void v20_0057CB90(); virtual void v21_0057CB90(); virtual void v22_0057CB90(); virtual void v23_0057CB90(); virtual void v24_0057CB90(); virtual void v25_0057CB90(); virtual void v26_0057CB90(); virtual void v27_0057CB90(); virtual void v28_0057CB90(); virtual void v29_0057CB90();
    virtual void v30_0057CB90(); virtual void v31_0057CB90();
    virtual bool GetOccupant(Unk_CB90_0057CB90** out, int x, int z, int f);
};
struct Snd_CB90_0057CB90 { virtual void v0_0057CB90(); virtual void v1_0057CB90(); virtual void v2_0057CB90(); virtual void v3(); virtual void v4(); virtual void v5_0057CB90(); virtual void v6_0057CB90(); virtual void v7_0057CB90();
    virtual void Play(int, Sec_CB90_0057CB90*, int, int, int, int, int); };
extern Sys_CB90_0057CB90* g_sys_CB90_0057CB90;    // 0xB43D0C
extern Snd_CB90_0057CB90* g_snd_CB90_0057CB90;    // 0xB43D00
struct PV_CB90_0057CB90 : std::vector<P_CB90_0057CB90> {
    __forceinline void Push(const P_CB90_0057CB90& x) {
        if (this->_M_finish != this->_M_end_of_storage._M_data) {
            _STLP_STD::_Construct(this->_M_finish, x);
            ++this->_M_finish;
        } else
            _M_insert_overflow(this->_M_finish, x, _IsPODType(), 1UL, true);
    }
};
struct Entry_CB90_0057CB90 { int a; PV_CB90_0057CB90 v; };
struct Burst_0057CB90 {
    char pad[0x20];
    int f20;
    char pad24[8];
    int w, h;
    std::list<Entry_CB90_0057CB90> entries;
    void Apply(char* tbl, V3_CB90_0057CB90* c, int, int* out);
    void Msg_0057CB90(unsigned id, int x, int z, int);
    void Done_0057CB90(int x, int z);
    void BurstPipe(int x, int z);
};
__forceinline Occ_CB90_0057CB90* AsOcc_CB90_0057CB90(Unk_CB90_0057CB90* u) { Occ_CB90_0057CB90* r; u->QueryInterface(0x49c05b9f, &r); return r; }
#pragma code_seg(".text$0057CB90")
void Burst_0057CB90::BurstPipe(int x, int z)
{
    Unk_CB90_0057CB90* u;
    if (!g_sys_CB90_0057CB90->GetOccupant(&u, x, z, f20))
        return;
    Occ_CB90_0057CB90* occ = AsOcc_CB90_0057CB90(u);
    u->Release();
    if (occ) {
        V3_CB90_0057CB90 c(g_K_CB90_0057CB90, g_K_CB90_0057CB90, g_K_CB90_0057CB90);
        occ->sec.SetColor(&c);
        int out;
        Apply(g_tbl_CB90_0057CB90, &c, 0, &out);
        Entry_CB90_0057CB90 e;
        for (int i = 0; i < 4; i++) {
            if (occ->HasSide(i, 4)) {
                P_CB90_0057CB90 q;
                q.x = g_dx_CB90_0057CB90[i] + x;
                q.z = g_dz_CB90_0057CB90[i] + z;
                if (q.x >= 0 && q.x < w && q.z >= 0 && q.z < h)
                    e.v.Push(q);
            }
        }
        if (!e.v.empty()) {
            e.a = 0;
            entries.push_back(e);
        }
        if (g_snd_CB90_0057CB90) {
            g_snd_CB90_0057CB90->Play(1, &occ->sec, 0, 0x302, 0, 0, 0);
            Msg_0057CB90(0xea1f0dcd, x, z, 0);
        }
        occ->Release();
        Done_0057CB90(x, z);
    }
}
#pragma code_seg()

// submitted: ploppable-llama; model claude-opus-5-5
