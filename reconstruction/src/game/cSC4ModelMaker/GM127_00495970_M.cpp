struct G127_MM_00495970 {
    char pad_0xad[0xe4];
    int p;
    int q;
    char pad_0xec[0xf0 - 0xec];
    int cnt;
    void Sub();
    void F(bool inc);
};
#pragma code_seg(".text$00495970")
void G127_MM_00495970::F(bool inc)
{
    bool was = cnt > 0;
    if (inc) cnt++; else cnt--;
    bool now = cnt > 0;
    if (now != was && !now && p != q) Sub();
}
#pragma code_seg()
