#include <vector>
struct cRZColor_007DCB30 {
    float r, g, b, a;
    cRZColor_007DCB30(const cRZColor_007DCB30& o) : r(o.r), g(o.g), b(o.b), a(o.a) {}
};
struct cRZPixel_007DCB30 { unsigned char b, g, r, a; };
__forceinline unsigned char FloatToByte_007DCB30(float f)
{
    union { float f; int i; } u;
    u.f = f + 49152.0f;
    int i = u.i - 0x47400000;
    return (unsigned char)(i - ((unsigned int)i >> 8));
}
struct cS3DColorTable_007DCB30 {
    char pad[0x2c];
    cRZPixel_007DCB30 color;
    std::vector<unsigned int> cache;
    void SetColor(const cRZColor_007DCB30& c);
};
#pragma code_seg(".text$007DCB30")
void cS3DColorTable_007DCB30::SetColor(const cRZColor_007DCB30& c)
{
    cRZColor_007DCB30 col = c;
    cRZPixel_007DCB30 px;
    px.r = FloatToByte_007DCB30(col.r);
    px.g = FloatToByte_007DCB30(col.g);
    px.b = FloatToByte_007DCB30(col.b);
    px.a = FloatToByte_007DCB30(col.a);
    color = px;
    cache.clear();
}
#pragma code_seg()
// submitted: noratheexplora
