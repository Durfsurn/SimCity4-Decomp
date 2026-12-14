struct B1Vec_005B6390 {
    float x, y, z;
    B1Vec_005B6390() {}
    B1Vec_005B6390(float a, float b, float c) : x(a), y(b), z(c) {}
    B1Vec_005B6390(const B1Vec_005B6390& o) : x(o.x), y(o.y), z(o.z) {}
    B1Vec_005B6390& operator=(const B1Vec_005B6390& o) { x = o.x; y = o.y; z = o.z; return *this; }
    B1Vec_005B6390 operator+(const B1Vec_005B6390& o) const { return B1Vec_005B6390(x + o.x, y + o.y, z + o.z); }
    B1Vec_005B6390 operator*(float f) const { return B1Vec_005B6390(x * f, y * f, z * f); }
    B1Vec_005B6390& operator+=(const B1Vec_005B6390& o) { x += o.x; y += o.y; z += o.z; return *this; }
};
//@@block 005B6390
#pragma code_seg(".text$005B6390")
__forceinline float B1Max_005B6390(float a, float b) { return (a > b) ? a : b; }
__forceinline float B1Min_005B6390(float a, float b) { return (a < b) ? a : b; }
struct B1M3_d_005B6390 { float m[9];
    B1Vec_005B6390 operator*(const B1Vec_005B6390& v) const {
        float a = (v.z * m[2] + v.y * m[1]) + v.x * m[0];
        float b = v.x * m[3]; b += v.z * m[5]; b += v.y * m[4];
        float c = v.x * m[6]; c += v.z * m[8]; c += v.y * m[7];
        return B1Vec_005B6390(a, b, c);
    }
};
template <class T> struct W_prmw_005B6390 { T v; W_prmw_005B6390() {} W_prmw_005B6390(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_005B6390 &operator=(T x) { v = x; return *this; } };
typedef float SCT_005B6390;
struct B1Box_005B6390 { B1Vec_005B6390 mn, mx;
    __forceinline void Add(const B1Vec_005B6390& c) {
        if (!(mn.x > mx.x))
        {
            mx.x = B1Max_005B6390(mx.x, c.x);
            mn.x = B1Min_005B6390(mn.x, c.x);
            mx.y = B1Max_005B6390(mx.y, c.y);
            mn.y = B1Min_005B6390(mn.y, c.y);
            mx.z = B1Max_005B6390(mx.z, c.z);
            mn.z = B1Min_005B6390(mn.z, c.z);
        }
        else
        {
            mx = c;
            mn = c;
        }
    }
};
struct B1Item_005B6390 { char pad_u1[0xc]; B1Vec_005B6390 pos; };
struct B1Node_005B6390 { B1Node_005B6390* next; B1Node_005B6390* prev; B1Item_005B6390* item; };
struct B1Desc_005B6390 { char pad_u2[0xac]; float* rad; };
struct B1Fx_005B6390 {
    char pad_u3[0x14]; B1Node_005B6390* head; char pad_0x18[0x24 - 0x18]; B1Desc_005B6390* desc;
    char pad_0x28[0xc8 - 0x28]; B1M3_d_005B6390 rot; B1Vec_005B6390 t; SCT_005B6390 s;
    char pad_0xfc[0x1a0 - 0xfc]; B1Box_005B6390 box;
    void Calc();
};
#define mn box.mn
#define mx box.mx
#pragma code_seg(".text$005B6390")
void B1Fx_005B6390::Calc()
{
    mn.x = 1.0f; mn.y = 1.0f; mn.z = 1.0f;
    mx.x = 0.0f; mx.y = 0.0f; mx.z = 0.0f;
    for (B1Node_005B6390* n = head->next; n != head; n = n->next)
    {
        B1Vec_005B6390 p = n->item->pos;
        B1Vec_005B6390 c = rot * p * s;
        c += t;
        box.Add(c);
    }
    if (!(mn.x > mx.x))
    {
        float r = desc->rad[0];
        mn.x = mn.x - r;
        mn.y = mn.y - r;
        mn.z = mn.z - r;
        mx.x = r + mx.x;
        mx.y = r + mx.y;
        mx.z = r + mx.z;
    }
}
#undef mn
#undef mx
#pragma code_seg()
// submitted: noratheexplora
