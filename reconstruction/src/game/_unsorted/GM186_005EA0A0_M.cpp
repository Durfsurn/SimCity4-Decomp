struct G186St_005EA0A0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
  virtual void A(int); virtual void vfn_0x20(); virtual void B(unsigned);
  virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
  virtual bool Err(); };
struct G186W_005EA0A0 {
    char pad_0xad[8]; unsigned* b; unsigned* e;
    bool Write(G186St_005EA0A0* s);
};
#pragma code_seg(".text$005EA0A0")
bool G186W_005EA0A0::Write(G186St_005EA0A0* s)
{
    s->A(3);
    s->A(3);
    if (!s->Err()) {
        s->B(e - b);
        int n = e - b;
        for (int i = 0; i < n; i++)
            s->B(b[i]);
    }
    return !s->Err();
}
#pragma code_seg()
