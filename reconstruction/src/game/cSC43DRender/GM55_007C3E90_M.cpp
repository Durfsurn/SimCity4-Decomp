struct GM55W_007C3E90 { char pad_u1[0x50]; int st; };
struct GM55I_007C3E90 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void Do(GM55W_007C3E90* w); };
struct GM55N_007C3E90 { GM55N_007C3E90* next; GM55N_007C3E90* prev; GM55I_007C3E90* val; };
struct GM55B_007C3E90 { char pad_u2[0x11c]; GM55W_007C3E90* w; char q[0x70]; GM55N_007C3E90* head; void f(); };
#pragma code_seg(".text$007C3E90")
void GM55B_007C3E90::f() {
  w->st = 0;
  GM55N_007C3E90* n = head->next; while (n != head) { GM55I_007C3E90* v = n->val; n = n->next; v->Do(w); }
}
#pragma code_seg()
