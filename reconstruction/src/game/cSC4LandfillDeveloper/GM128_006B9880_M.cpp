struct G128S_006B9880 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void W(int a); virtual void C(unsigned n); };
struct G128N_006B9880 { G128N_006B9880 *next; G128N_006B9880 *prev; struct G128E_006B9880 *val; };
struct G128E_006B9880 { void Write_006BA900(G128S_006B9880 *s); };
struct G128L_006B9880 {
  char pad_0xad[0x28]; G128N_006B9880 *head;
  bool Write(G128S_006B9880 *s);
};
#pragma code_seg(".text$006B9880")
bool G128L_006B9880::Write(G128S_006B9880 *s)
{
    s->W(3);
    unsigned n = 0;
    for (G128N_006B9880 *p = head->next; p != head; p = p->next) n++;
    s->C(n);
    G128N_006B9880 *h = head;
    for (G128N_006B9880 *p = h->next; p != h; p = p->next) p->val->Write_006BA900(s);
    return true;
}
#pragma code_seg()
