struct G57_007405A0C_007405A0 { float v; char pad_0xad[0x1e]; unsigned char fl; char pad_0xad2[1]; };
struct G57_007405A0 { char pad_0xad[0x6c]; G57_007405A0C_007405A0 *cells; char pad_0xad2[0xc]; float lim; int W007405A0(int i); };
#pragma code_seg(".text$007405A0")
int G57_007405A0::W007405A0(int i)
{
    G57_007405A0C_007405A0 *c = &cells[i];
    if (c->fl & 4) return 0; if (c->v > lim) return 1; return false;
}
#pragma code_seg()
