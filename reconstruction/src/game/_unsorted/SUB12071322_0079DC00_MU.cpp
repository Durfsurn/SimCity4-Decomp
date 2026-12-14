struct G287_Img_0079DC00 {
 virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
 virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
 virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
 virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84();
 virtual int Bits(); virtual int Pitch(); };
#pragma code_seg(".text$0079DC00")
void G287_blend_0079DC00(G287_Img_0079DC00* img, int x, int y, unsigned c, int a)
{
    unsigned ia = 0x100 - a;
    unsigned* p = (unsigned*)((img->Pitch() * y) + img->Bits()) + x;
    unsigned d = *p;
    unsigned r = 0xff - ((0xff - (d >> 24)) * ia + 0x80 >> 8);
    r = (r << 8) + (unsigned char)(((unsigned char)(d >> 16) * ia + ((c >> 16) & 0xff) * a + 0x80) >> 8);
    r = (r << 8) + (unsigned char)(((unsigned char)(d >> 8) * ia + ((c >> 8) & 0xff) * a + 0x80) >> 8);
    r = (r << 8) + (unsigned char)(((unsigned char)d * ia + (c & 0xff) * a + 0x80) >> 8);
    *p = r;
}
#pragma code_seg()
// submitted: m3-a; model claude-opus-5-5
// fixes-bug: best draft stores *p before computing the third byte
