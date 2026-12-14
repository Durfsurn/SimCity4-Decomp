struct Rc9_00612F70 { int a; int b; int c; int d; int e; unsigned char fl; unsigned char f2; };
struct TC_00627100_1_00612F70 { long FUN_00627100(Rc9_00612F70*); };
int __cdecl _sscanf_00612F70(const char*, const char*, ...);
struct Ar9_00612F70 { long pad; char* str; };
#pragma code_seg(".text$00612F70")
void __cdecl FUN_00612f70_00612F70(int a1, Ar9_00612F70* a2, char* a3)
{
    int loc_34;
    int loc_30;
    int loc_2c;
    int loc_28;
    long loc_24;
    unsigned loc_20;
    Rc9_00612F70 r;
    char* c_7 = (*(char* *)&a2->str);
    int loc_1c;
    loc_2c = 0;
    char* c_81 = a2->str;
    loc_30 = 0;
    loc_28 = 0;
    loc_34 = 0;
    if ((_sscanf_00612F70(c_7, " %lx , %lx , %lx , %lx , %d , %d , %d , %lx", &a2, &loc_24, &loc_20, &loc_1c, &loc_2c, &loc_30, &loc_28, &loc_34)) >= 4)
    {
        r.a = (int)a2;
        r.b = loc_24;
        r.c = loc_20;
        r.d = loc_1c;
        r.e = loc_34;
        r.fl = (loc_30 ? 0x80 : 0) + ((char)loc_2c & 3);
        r.f2 = loc_28 != 0;
        ((TC_00627100_1_00612F70*)(a3 + 0x44))->FUN_00627100(&r);
    }
}
#pragma code_seg()
// submitted: f1-a; model claude-fable-5-2
