//@@block 0043E0E0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int uint;
struct Lua_0043D1F0 {
    V4 V4 V1 V1 V1 virtual void f2c(int);
    V16 V1 V1 V1 virtual void PushNumber(double);
    V1 virtual void PushString(const char*);
    V4 V4 V1 virtual void fac(int);
    V1 V1 virtual void SetTable(int);
};
__forceinline void SetNum_0043D1F0(Lua_0043D1F0* L, const char* k, double v)
{
    L->PushString(k);
    L->PushNumber(v);
    L->SetTable(-3);
}
__forceinline void SetNumI_0043D1F0(Lua_0043D1F0* L, const char* k, int v)
{
    L->PushString(k);
    L->PushNumber((double)v);
    L->SetTable(-3);
}
// file-static helper: key in ecx, Lua_0043D1F0 state in esi, value on the stack (caller cleans)
#pragma code_seg(".text$0043D1F0")
static __declspec(noinline) void SetTableNumber_0043D1F0(const char* k, Lua_0043D1F0* L, int v)
{
    L->PushString(k);
    L->PushNumber((double)v);
    L->SetTable(-3);
}
#pragma code_seg()
struct Iface_0043D1F0 {
    V1 V1 virtual void Release(); V16 V4 V4 V1 V1 V1 virtual void f78(int, int);
    V64 V16 V16 V16 V4 V4 V1 V1 V1 virtual void f268(int);
};
struct Veh_0043D1F0 { V16 V4 V1 V1 virtual char IsType(int); };
struct Auto_0043D1F0 {
    virtual char QI(uint, Iface_0043D1F0**);
    virtual void AddRef(); virtual void Release(); V1 V1
    virtual Veh_0043D1F0* f14();
    V16 V16 V1 virtual void f9c(void*);
    V16 V1 V1 V1 virtual int fec();
};
struct AutoT_0043D1F0 { V4 V1 virtual int f14(int, int, int); };
struct View_0043D1F0 { int Track(int); };
struct ViewMgr_0043D1F0 { V16 V4 V1 V1 virtual View_0043D1F0* f58(); };
extern ViewMgr_0043D1F0* DAT_00b43d04_0043D1F0;
struct Rng_0043D1F0 { uint Uniform(); };
struct RngMgr_0043D1F0 { V4 V4 V1 virtual Rng_0043D1F0* f24(); };
extern RngMgr_0043D1F0* DAT_00b43d34_0043D1F0;
struct Outer_0043D1F0 { void UpdateTrip(); };
#define FLD_0043D1F0(T,off) (*(T*)((char*)this - (off)))
#define AUT FLD_0043D1F0(Auto_0043D1F0*, 0x1c0)
#define LUA FLD_0043D1F0(Lua_0043D1F0*, 0xc8)
#define STATE FLD_0043D1F0(int, 0x1f8)
struct Sim_0043D1F0 {
    V4 virtual void Detach_0043D1F0();
    int x4;
    bool AttachAutomaton(Auto_0043D1F0* a);
};

#pragma code_seg(".text$0043E0E0")
bool Sim_0043D1F0::AttachAutomaton(Auto_0043D1F0* a)
{
    Detach_0043D1F0();
    if (a && LUA)
    {
        Auto_0043D1F0* old = AUT;
        if (a != old)
        {
            a->AddRef();
            AUT = a;
            if (old)
            {
                old->Release();
            }
        }
        Iface_0043D1F0* p = 0;
        if (AUT->QI(0x8b99ee7c, &p))
        {
            p->f268(0xff);
            p->f78(0x2000000, 1);
        }
        {
            char* o = (char*)this - 0x2b8;
            void* c;
            if (o)
            {
                c = (char*)this - 0x2a8;
            }
            else
            {
                c = 0;
            }
            AUT->f9c(c);
        }
        LUA->fac(FLD_0043D1F0(int, 0x154));
        SetNum_0043D1F0(LUA, "wealth", 2.0f);
        SetNum_0043D1F0(LUA, "trip_in_transit", 1.0f);
        SetNum_0043D1F0(LUA, "trip_at_location", 0.0f);
        SetNum_0043D1F0(LUA, "trip_at_transit_switch", 0.0f);
        SetNum_0043D1F0(LUA, "trip_idle", 0.0f);
        SetNum_0043D1F0(LUA, "trip_approaching_location", 0.0f);
        Veh_0043D1F0* veh = a->f14();
        SetNum_0043D1F0(LUA, "trip_on_bus", 0.0f);
        SetNum_0043D1F0(LUA, "trip_on_foot", 0.0f);
        SetNum_0043D1F0(LUA, "trip_on_subway", 0.0f);
        SetNum_0043D1F0(LUA, "trip_in_car", 0.0f);
        SetNum_0043D1F0(LUA, "trip_on_train", 0.0f);
        SetNum_0043D1F0(LUA, "trip_on_elevated_train", 0.0f);
        SetNum_0043D1F0(LUA, "trip_on_monorail", 0.0f);
        x4 = 9;
        if (veh->IsType(0x4001))
        {
            SetNum_0043D1F0(LUA, "trip_on_foot", 1.0f);
            STATE = 6;
            x4 = 0;
            if (AUT->fec() == 7)
            {
                SetTableNumber_0043D1F0("trip_idle", LUA, 1);
            }
        }
        else if (veh->IsType(0x420b))
        {
            SetTableNumber_0043D1F0("trip_in_car", LUA, 1);
            STATE = (DAT_00b43d34_0043D1F0->f24()->Uniform() < 0x7fffffff) + 4;
            x4 = 1;
        }
        else if (veh->IsType(0x4200))
        {
            SetTableNumber_0043D1F0("trip_on_bus", LUA, 1);
            STATE = (DAT_00b43d34_0043D1F0->f24()->Uniform() < 0x7fffffff) + 4;
            x4 = 2;
        }
        else if (veh->IsType(0x4201) || veh->IsType(0x4215))
        {
            SetTableNumber_0043D1F0("trip_on_train", LUA, 1);
            uint r = DAT_00b43d34_0043D1F0->f24()->Uniform();
            x4 = 3;
            STATE = (r < 0x7fffffff) + 4;
        }
        else if (veh->IsType(0x422c) || veh->IsType(0x422d))
        {
            SetTableNumber_0043D1F0("trip_on_elevated_train", LUA, 1);
            uint r = DAT_00b43d34_0043D1F0->f24()->Uniform();
            x4 = 7;
            STATE = (r < 0x7fffffff) + 4;
        }
        else if (veh->IsType(0x422e) || veh->IsType(0x422f))
        {
            SetTableNumber_0043D1F0("trip_on_monorail", LUA, 1);
            uint r = DAT_00b43d34_0043D1F0->f24()->Uniform();
            x4 = 8;
            STATE = (r < 0x7fffffff) + 4;
        }
        SetNumI_0043D1F0(LUA, "state", STATE);
        LUA->f2c(1);
        ((Outer_0043D1F0*)((char*)this - 0x2b8))->UpdateTrip();
        View_0043D1F0* view = DAT_00b43d04_0043D1F0->f58();
        int id = FLD_0043D1F0(int, 0x18c);
        FLD_0043D1F0(int, 0x168) = view->Track(((AutoT_0043D1F0*)AUT)->f14(3, id, 0));
        FLD_0043D1F0(char, 0xa8) = 1;
        if (p)
        {
            p->Release();
        }
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
