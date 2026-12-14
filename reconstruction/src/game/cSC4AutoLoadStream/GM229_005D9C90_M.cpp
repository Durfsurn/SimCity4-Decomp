struct G229A_Stream_005D9C90 {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual int Release();
    virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
    virtual void GetInfo(void* p);
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
    virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
    virtual bool IsOpen();
};
struct G229A_Seg_005D9C90 {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10();
    virtual bool Open(unsigned* key, G229A_Stream_005D9C90** out);
    virtual void Close(G229A_Stream_005D9C90* s);
};
struct G229A_Ref_005D9C90 { G229A_Seg_005D9C90* p; void Set_005447B0(G229A_Seg_005D9C90* s); };
struct G229A_Auto_005D9C90 {
    int vt; G229A_Ref_005D9C90 seg; G229A_Stream_005D9C90* stream; char info[4];
    bool Open_005D9C90(G229A_Seg_005D9C90* s, unsigned a, unsigned b, unsigned c);
};
#pragma code_seg(".text$005D9C90")
bool G229A_Auto_005D9C90::Open_005D9C90(G229A_Seg_005D9C90* s, unsigned a, unsigned b, unsigned c)
{
    bool r = false;
    if (s) {
        unsigned key[3] = { a, b, c };
        if (stream) { G229A_Stream_005D9C90* t = stream; stream = 0; t->Release(); }
        if (s->Open(key, &stream)) {
            stream->GetInfo(info);
            if (stream->IsOpen()) {
                s->Close(stream);
                if (stream) { G229A_Stream_005D9C90* t = stream; stream = 0; t->Release(); }
            } else {
                seg.Set_005447B0(s); r = true;
            }
        }
    }
    return r;
}
#pragma code_seg()
