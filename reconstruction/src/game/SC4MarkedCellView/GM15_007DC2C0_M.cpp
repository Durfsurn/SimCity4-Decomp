struct G15O_007dc2c0 { virtual void v0(); virtual void v1(); virtual void Rel(); };
struct G15P_007dc2c0 { char pad_0xad[0xc]; char f; char pad_0xd[0x4c-0xd]; G15O_007dc2c0 *o; void Shut(); };
#pragma code_seg(".text$007DC2C0")
void G15P_007dc2c0::Shut() { if (f) { if (o) { G15O_007dc2c0 *t = o; o = 0; t->Rel(); } f = 0; } }
#pragma code_seg()
