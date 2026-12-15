#include <algorithm>
#include <string.h>

extern int DAT_00aaaee8, DAT_00aa1f38, DAT_00aaad40, DAT_00aaacb8, DAT_00aaac9c, DAT_00aaac38, DAT_00aaac20, DAT_00aaac1c, DAT_00aaabd0;
extern float DAT_00b46874;

struct Elem24 { char d[24]; };

// STLport vector<Elem24> layout; clear() is erase(begin(), end())
struct Vec24 {
    Elem24* start;
    Elem24* finish;
    Elem24* eos;
    __forceinline Vec24() { start = 0; finish = 0; eos = 0; }
    __forceinline void clear() { finish = std::copy((const Elem24*)finish, (const Elem24*)finish, start); }
};
struct Lists4 {
    Vec24 v[4];
    __forceinline Lists4() {}
};
struct Sets6 {
    Vec24 s0, s1, s2, s3, s4, s5;
    __forceinline Sets6() {}
};
struct Bounds5 { float a, b, c, d, e; Bounds5(); };
struct Row4 {
    float x, y, z, w;
    __forceinline Row4() { x = DAT_00b46874; y = DAT_00b46874; z = DAT_00b46874; w = DAT_00b46874; }
};
struct Mat4 {
    Row4 r[4];
    __forceinline Mat4() {}
    __forceinline void SetIdentity() {
        r[1].x = 0.0f;
        r[2].x = 0.0f;
        r[3].x = 0.0f;
        r[0].x = 1.0f;
        r[0].y = 0.0f;
        r[1].y = 1.0f;
        r[2].y = 0.0f;
        r[3].y = 0.0f;
        r[0].z = 0.0f;
        r[1].z = 0.0f;
        r[2].z = 1.0f;
        r[3].z = 0.0f;
        r[0].w = 0.0f;
        r[1].w = 0.0f;
        r[2].w = 0.0f;
        r[3].w = 1.0f;
    }
};
struct C65 {
    void* vt00;
    void* vt04;
    void* vt08;
    void* vt0c;
    char pad_0x10[0x10];
    void* vt20;
    char pad_0x24[0x14];
    void* vt38;
    int* vbptr;
    char pad_0x40[0x10];
    Bounds5 bounds;
    char pad_0x64[0x114];
    int x178;
    int x17c;
    Lists4 lists;
    int x1b0;
    Sets6 sets;
    Mat4 xform;
    int x23c;
    int x240;
    int x244;
    char b248, b249, b24a;
    char pad_0x24b[0x15];
    char b260, b261, b262;
    int x264;
    int x268;
    char pad_0x26c[8];
    int* vbptr2;

    void BaseCtor(int flag); // 0x61BDD0
    C65* F(int flag);
};

#pragma code_seg(".text$0065C330")
C65* C65::F(int flag)
{
    if (flag != 0)
    {
        vbptr = &DAT_00aaaee8;
        vbptr2 = &DAT_00aa1f38;
    }
    BaseCtor(0);
    vt00 = &DAT_00aaad40;
    vt04 = &DAT_00aaacb8;
    vt08 = &DAT_00aaac9c;
    vt0c = &DAT_00aaac38;
    vt20 = &DAT_00aaac20;
    vt38 = &DAT_00aaac1c;
    *(void**)((char*)this + vbptr[1] + 0x3c) = &DAT_00aaabd0;
    {
        int o = vbptr[1];
        *(int*)((char*)this + o + 0x38) = o - 0x238;
    }
    x178 = 0;
    x17c = 0;
    lists.Lists4::Lists4();
    x1b0 = 0;
    sets.Sets6::Sets6();
    xform.Mat4::Mat4();
    x23c = 0;
    x240 = 0;
    x244 = 0;
    b248 = 0;
    b249 = 0;
    b24a = 0;
    b260 = 0;
    b261 = 0;
    b262 = 0;
    x264 = 0;
    x268 = 0;
    memset(&bounds, 0, sizeof(bounds));
    for (int i = 0; i < 4; i++)
        lists.v[i].clear();
    sets.s0.clear();
    sets.s1.clear();
    sets.s4.clear();
    sets.s5.clear();
    xform.SetIdentity();
    return this;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0065C330
