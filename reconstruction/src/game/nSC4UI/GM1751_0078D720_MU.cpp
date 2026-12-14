//@@block 0078D720
struct G150W_0078D720_0078D720 {
    virtual void vfn_0x0();
    virtual void vfn_0x4();
    virtual void vfn_0x8();
    virtual void vfn_0xc();
    virtual void vfn_0x10();
    virtual void vfn_0x14();
    virtual void vfn_0x18();
    virtual void vfn_0x1c();
    virtual void vfn_0x20();
    virtual void vfn_0x24();
    virtual void vfn_0x28();
    virtual void vfn_0x2c();
    virtual void vfn_0x30();
    virtual void vfn_0x34();
    virtual void vfn_0x38();
    virtual void vfn_0x3c();
    virtual void vfn_0x40();
    virtual void vfn_0x44();
    virtual void vfn_0x48();
    virtual void vfn_0x4c();
    virtual void vfn_0x50();
    virtual void vfn_0x54();
    virtual void vfn_0x58();
    virtual void vfn_0x5c();
    virtual void vfn_0x60();
    virtual void vfn_0x64();
    virtual void vfn_0x68();
    virtual void vfn_0x6c();
    virtual void vfn_0x70();
    virtual void vfn_0x74();
    virtual void vfn_0x78();
    virtual void vfn_0x7c();
    virtual void Visit(unsigned id, void* cb, void* data);
};
struct G150Q_0078D720_0078D720 { int x, y; G150W_0078D720_0078D720* r; };
void __cdecl FUN_0078d670_0078D720();
#pragma code_seg(".text$0078D720")
G150W_0078D720_0078D720* __cdecl G150F_0078D720_0078D720(G150W_0078D720_0078D720* w, int x, int y)
{
    G150W_0078D720_0078D720* found = 0;
    G150W_0078D720_0078D720* c = w;
    for (;;) {
        G150Q_0078D720_0078D720 q;
        q.x = x; q.y = y; q.r = 0;
        c->Visit(0x22ba0121, (void*)FUN_0078d670_0078D720, &q);
        c = q.r;
        if (!c) break;
        found = c;
    }
    return found;
}
#pragma code_seg()
