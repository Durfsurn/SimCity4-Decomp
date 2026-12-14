struct G96S_006066E0 { char pad_u1[8]; int f8; char pad_u2[0x10]; char f1c[0x1c]; bool f38; char pad_u3[3]; char f3c[8]; int f44; char pad_u4[0x10]; int f58; char pad_u5[0x1c]; int f78; };
struct G96C_006066E0 { void A(void *p); void B(void *p, int a, void *q, bool c); void C(void *p, int a, void *q, bool c); void Go(G96S_006066E0 *s); };
#pragma code_seg(".text$006066E0")
void G96C_006066E0::Go(G96S_006066E0 *s)
{
    if (s->f44) {
        if (s->f58 == s->f78) A(s->f3c);
        if (s->f44) {
            B(s->f1c, s->f8, s->f3c, s->f38);
            return;
        }
    }
    C(s->f1c, s->f8, s->f3c, s->f38);
}
#pragma code_seg()
