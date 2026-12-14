struct G109F_007FCF60 { char pad_0xad[0xc]; unsigned short frame; bool Ready(); };
struct G109C_007FCF60 {
    char pad_u1[0x34]; G109F_007FCF60 *f; char pad_0x38[0x9c-0x38]; char dirty; char pad_u2[2]; unsigned char cur;
    void Init();
    int Advance();
};
#pragma code_seg(".text$007FCF60")
int G109C_007FCF60::Advance()
{
    if (f) {
        if (f->Ready()) {
            unsigned fr = f->frame;
            if (fr != cur) { cur = (unsigned char)fr; dirty = 1; }
        }
    } else {
        Init();
    }
    return 2;
}
#pragma code_seg()
