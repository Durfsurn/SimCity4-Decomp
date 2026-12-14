struct G186W_0077AB40 {
  virtual void vfn_0x0(); virtual void AddRef(); virtual void Rel(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void S2c(void*); virtual void* G30(); virtual void S34(void*); virtual void* G38(); virtual void S3c(void*); virtual void vfn_0x40(); virtual void S44(void*); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void V88(); virtual void V8c(); virtual unsigned G90();
};
struct G186E_0077AB40 { int k; G186W_0077AB40* w; };
struct G186Vec_0077AB40 { G186E_0077AB40 *b, *e; unsigned size() { return e - b; } G186E_0077AB40& operator[](unsigned i) { return b[i]; } };
struct G186D_0077AB40 {
    char pad_0xad[0x68]; G186Vec_0077AB40 v;
    void RestoreDeals();
};
#pragma code_seg(".text$0077AB40")
void G186D_0077AB40::RestoreDeals()
{
    for (unsigned i = 0; i < v.size(); i++) {
        G186W_0077AB40* w = v[i].w;
        if (w) w->AddRef();
        if (w->G90() & 2) {
            if (w->G30()) {
                w->S2c(w->G30());
                w->S44(w->G38());
            } else {
                w->V88();
                w->S34(0);
                w->S3c(0);
            }
        }
        if (w->G90() & 4) {
            if (w->G30()) {
                w->V8c();
                w->S2c(w->G30());
                w->S44(w->G38());
            }
        }
        w->Rel();
    }
}
#pragma code_seg()
