struct G149Ov_005F7C80 {
    virtual void vfn_0x0();
    virtual void AddRef();
    virtual void Release();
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
    virtual void Remove(int id);
};
struct G149Tv_005F7C80 {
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
    virtual G149Ov_005F7C80* Get(int k);
};
G149Tv_005F7C80* __cdecl G149TV_00602160();
struct G149Ref_005F7C80 {
    G149Ov_005F7C80* p;
    void operator=(G149Ov_005F7C80* n) {
        G149Ov_005F7C80* o = p;
        if (n != o) {
            if (n) n->AddRef();
            p = n;
            if (o) o->Release();
        }
    }
};
struct G149Decal_005F7C80 {
    char pad_0xad0[0x84];
    int id1, id2;
    char flag;
    char pad_0x8d[0xb4 - 0x8d];
    G149Ref_005F7C80 r1, r2;
    void Redo_005f7810();
    void Update();
};
#pragma code_seg(".text$005F7C80")
void G149Decal_005F7C80::Update()
{
    if (id1 != -1) { r1.p->Remove(id1); id1 = -1; }
    if (id2 != -1) { r2.p->Remove(id2); id2 = -1; }
    r2 = G149TV_00602160()->Get((flag != 0) * 2 + 1);
    r1 = G149TV_00602160()->Get(flag ? 2 : 0);
    Redo_005f7810();
}
#pragma code_seg()
