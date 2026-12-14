struct G146A_00675170 { int *head; void Find(int *out, unsigned *key); int Get(unsigned *k); };
struct G146C_00675170 { void Do(int a); };
extern G146A_00675170 DAT_00b4690c;
extern G146A_00675170 DAT_00b46900;
#pragma code_seg(".text$00675170")
bool G146F_00675170(unsigned arg1, G146C_00675170 *obj)
{
    int loc_4;
    unsigned loc_8 = arg1;
    DAT_00b4690c.Find(&loc_4, &arg1);
    if (loc_4 != (int)DAT_00b4690c.head) loc_8 = *(unsigned *)(loc_4 + 0x68);
    DAT_00b46900.Find((int *)&arg1, &loc_8);
    if (arg1 == (unsigned)DAT_00b46900.head) return false;
    obj->Do(DAT_00b46900.Get(&loc_8));
    return true;
}
#pragma code_seg()
