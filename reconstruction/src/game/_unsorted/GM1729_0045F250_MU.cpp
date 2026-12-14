struct Row45F_0045F250 { double *d; int a, b; };
struct G1729_45F250_0045F250 {
    char pad_0xad[0x1c];
    int shift;
    char pad_0xad2[0x18];
    Row45F_0045F250 *rows;
    double Get(int x, int y);
};
#pragma code_seg(".text$0045F250")
double G1729_45F250_0045F250::Get(int x, int y)
{
    return rows[x >> shift].d[y >> shift];
}
#pragma code_seg()
