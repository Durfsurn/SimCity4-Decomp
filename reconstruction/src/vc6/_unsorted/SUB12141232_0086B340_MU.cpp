// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct SoundBank_0086B340 { char pad_0x0[6]; unsigned short count; };
struct BankSlot_0086B340 { SoundBank_0086B340 *bank; unsigned char busy; char pad_0x5[3]; };
struct Iter_0086B340 { char data[0xa0]; };
extern char DAT_00b50a78_0086B340;
extern void *DAT_00b50ad4_0086B340;
extern BankSlot_0086B340 *DAT_00b50ae8_0086B340;
void FUN_008691b0_0086B340();
int FUN_0086e1e0_0086B340();
char *FUN_0086e210_0086B340(SoundBank_0086B340 *bank, int i);
int FUN_0086dc50_0086B340(char **cursor, Iter_0086B340 *out);
void FUN_0086db40_0086B340(Iter_0086B340 *it, SoundBank_0086B340 *bank);
void FUN_0086b2d0_0086B340(Iter_0086B340 *it, int flag);
#pragma code_seg(".text$0086B340")
int FUN_0086b340_0086B340(int *handle, SoundBank_0086B340 *bank)
{
    char *cursor;
    Iter_0086B340 it;
    int i, more;
    BankSlot_0086B340 *s;
    if (!DAT_00b50a78_0086B340)
        return -10;
    DAT_00b50ad4_0086B340 = (void *)FUN_008691b0_0086B340;
    *handle = FUN_0086e1e0_0086B340();
    s = &DAT_00b50ae8_0086B340[*handle];
    s->bank = bank;
    s->busy = 1;
    for (i = 0; i < bank->count; i++) {
        cursor = FUN_0086e210_0086B340(bank, i);
        if (cursor) {
            cursor += 4;
            do {
                more = FUN_0086dc50_0086B340(&cursor, &it);
                FUN_0086db40_0086B340(&it, bank);
                FUN_0086b2d0_0086B340(&it, 0);
            } while (more);
        }
    }
    s->busy = 0;
    return 8;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
