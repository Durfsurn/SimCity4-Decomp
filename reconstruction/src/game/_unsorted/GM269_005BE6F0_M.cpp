struct G269W_005BE6F0 {
  virtual void v0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
  virtual void Begin(int);
  virtual void vfn_0x20();
  virtual void PutA(int);
  virtual void vfn_0x28(); virtual void vfn_0x2c();
  virtual void PutB(int);
};
struct G269_005BE6F0 {
  int v0, a, g, b, c, d, e;
  void Write(G269W_005BE6F0 *w);
};
#pragma code_seg(".text$005BE6F0")
void G269_005BE6F0::Write(G269W_005BE6F0 *w)
{
    w->Begin(0);
    w->PutA(b);
    w->PutA(c);
    w->PutB(d);
    w->PutB(e);
}
#pragma code_seg()
