//@@block 0063DA30
void __cdecl Free_0063DA30(void *p);
extern int PTR_00A80810_0063DA30;
struct Str_0063DA30 { void *p; int x[3]; virtual ~Str_0063DA30() { if (p) Free_0063DA30(p); } };
struct Vec_0063DA30 { void *p; int x[2]; ~Vec_0063DA30() { if (p) Free_0063DA30(p); } };
struct N_0063DA30 { N_0063DA30 *next; Str_0063DA30 s; Vec_0063DA30 a; Vec_0063DA30 b; };
struct S_0063DA30 { int pad0; unsigned **b; unsigned **e; int pad1; int cnt; };
#pragma code_seg(".text$0063DA30")
void __fastcall FUN_0063da30(S_0063DA30 *arg1)
{
  unsigned *pu1;
  unsigned *pu2;
  unsigned u3;

  for (u3 = 0; u3 < (unsigned)(arg1->e - arg1->b); u3++) {
      pu2 = arg1->b[u3];
      while (pu2 != 0) {
        pu1 = (unsigned *)*pu2;
        if (pu2[9] != 0) {
          Free_0063DA30((void *)pu2[9]);
        }
        if (pu2[6] != 0) {
          Free_0063DA30((void *)pu2[6]);
        }
        ((volatile unsigned *)pu2)[1] = (unsigned)&PTR_00A80810_0063DA30;
        unsigned p2 = ((volatile unsigned *)pu2)[2];
        if (p2 != 0) {
          Free_0063DA30((void *)p2);
        }
        Free_0063DA30(pu2);
        pu2 = pu1;
      }
      arg1->b[u3] = 0;
  }
  arg1->cnt = 0;
}
#pragma code_seg()

