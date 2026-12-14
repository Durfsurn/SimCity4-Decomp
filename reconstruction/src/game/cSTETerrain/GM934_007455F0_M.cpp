//@@block 007455F0
struct IO286 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void Do(void* p); };
struct Ar286 {
    int a, b; IO286* io; short kind; short pad;
    Ar286(void* s, unsigned id1, unsigned id2, int f);
    bool Open();
    ~Ar286();
};
void* __cdecl Alloc286_5e55e0(unsigned n);
void __stdcall Arr286_41d490(void* p, unsigned sz, unsigned n, void (__cdecl* d)(void*));
void* __cdecl Fill286_90ffb1(void* p, int v, unsigned n);
void __cdecl Dtor286_741950(void*);
struct S286_007455F0 {
    char pad[0x5c]; unsigned cnt; char pad_0xad2[0xc]; char* arr;
    bool Load(void* src);
};
#pragma code_seg(".text$007455F0")
bool S286_007455F0::Load(void* src)
{
    Ar286 a(src, 0xa9dd6ff4, 0xe98f9525, 1);
    if (a.Open())
    {
        if (a.kind == 2)
        {
            if (arr == 0)
            {
                unsigned n = cnt;
                char* m = (char*)Alloc286_5e55e0(n * 0x24);
                char* p;
                if (m)
                {
                    Arr286_41d490(m, 0x24, n, Dtor286_741950);
                    p = m;
                }
                else
                {
                    p = 0;
                }
                arr = p;
                Fill286_90ffb1(p, 0, cnt * 0x24);
            }
            unsigned i = 0;
            if (cnt > 0)
            {
                int off;
                off = 0;
                do
                {
                    IO286* c_100 = *(IO286* *)&a.io;
                    c_100->Do(arr + off);
                    i++;
                    off += 0x24;
                }
                while (i < cnt);
            }
            return true;
        }
    }
    return false;
}
#pragma code_seg()




// submitted: ploppable-llama; model claude-opus-5-5
// replaces: src/game/cSTETerrain/GM934_007455F0_M.cpp
