struct G230A_Stream_005D9DB0 {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual int Release();
    virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
    virtual void SetShort(unsigned x);
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
    virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
    virtual bool IsOpen();
};
struct G230A_Seg_005D9DB0 {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual bool Open(unsigned* key, G230A_Stream_005D9DB0** out, int one);
    virtual void Close(G230A_Stream_005D9DB0* s);
};
struct G230A_Ref_005D9DB0 { G230A_Seg_005D9DB0* p; void Set_005447B0(G230A_Seg_005D9DB0* s); };
struct G230A_Auto_005D9DB0 {
    int vt; G230A_Ref_005D9DB0 seg; G230A_Stream_005D9DB0* stream; short sh;
    int Open_005D9DB0(G230A_Seg_005D9DB0* s, unsigned a, unsigned b, unsigned c, unsigned d);
};
#pragma code_seg(".text$005D9DB0")
int G230A_Auto_005D9DB0::Open_005D9DB0(G230A_Seg_005D9DB0* s, unsigned a, unsigned b, unsigned c, unsigned d)
{
    if (s) {
        unsigned key[3] = { a, b, c };
        if (stream) { G230A_Stream_005D9DB0* t = stream; stream = 0; t->Release(); }
        if (s->Open(key, &stream, 1)) {
            sh = (short)d;
            stream->SetShort(d);
            if (stream->IsOpen()) {
                s->Close(stream);
                if (stream) { G230A_Stream_005D9DB0* t = stream; stream = 0; t->Release(); }
            } else {
                seg.Set_005447B0(s);
            }
        }
    }
    if (seg.p && stream) return 1;
    return 0;
}
#pragma code_seg()
