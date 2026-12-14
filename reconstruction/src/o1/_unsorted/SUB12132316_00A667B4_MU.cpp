// flags: o1
struct Trio_00A667B4_00A667B4 { int a, b, c; Trio_00A667B4_00A667B4(); };
class cMpegX_00A667B4_00A667B4 {
public:
    virtual ~cMpegX_00A667B4_00A667B4();
    virtual void v1_00A667B4();
    virtual void v2_00A667B4();
    cMpegX_00A667B4_00A667B4();
    char pad_0x4[0x24bc - 4];
    Trio_00A667B4_00A667B4 tr;
    char pad_0x24c8[0x4a38 - 0x24c8];
    bool open;
    int cnt;
};
#pragma code_seg(".text$00A667B4")
cMpegX_00A667B4_00A667B4::cMpegX_00A667B4_00A667B4()
{
    cnt = 0;
    open = false;
}
#pragma code_seg()
// submitted: noratheexplora
