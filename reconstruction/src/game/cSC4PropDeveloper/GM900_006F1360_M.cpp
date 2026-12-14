//@@block 006F1360
struct G229H_Node { G229H_Node* next; G229H_Node* prev; struct G229H_O* val; };
struct G229H_Pos { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void GetPos(int* p); };
struct G229H_O {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual G229H_Pos* Pos(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
    virtual int Type();
};
struct G229H_Occ {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
    virtual void GetCell(int* p);
};
struct G229H_Sim {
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
    virtual void vfn_0x80();
    virtual void vfn_0x84();
    virtual void vfn_0x88();
    virtual void vfn_0x8c();
    virtual void vfn_0x90();
    virtual void vfn_0x94();
    virtual void vfn_0x98();
    virtual void vfn_0x9c();
    virtual void vfn_0xa0();
    virtual void vfn_0xa4();
    virtual void vfn_0xa8();
    virtual void vfn_0xac();
    virtual void vfn_0xb0();
    virtual void vfn_0xb4();
    virtual void vfn_0xb8();
    virtual void vfn_0xbc();
    virtual void vfn_0xc0();
    virtual void vfn_0xc4();
    virtual void vfn_0xc8();
    virtual void vfn_0xcc();
    virtual void vfn_0xd0();
    virtual void vfn_0xd4();
    virtual void vfn_0xd8();
    virtual void vfn_0xdc();
    virtual void vfn_0xe0();
    virtual void vfn_0xe4();
    virtual void vfn_0xe8();
    virtual void vfn_0xec();
    virtual void vfn_0xf0();
    virtual void vfn_0xf4();
    virtual void vfn_0xf8();
    virtual void vfn_0xfc();
    virtual void vfn_0x100();
    virtual void vfn_0x104();
    virtual void vfn_0x108();
    virtual void vfn_0x10c();
    virtual void vfn_0x110();
    virtual void vfn_0x114();
    virtual void vfn_0x118();
    virtual void vfn_0x11c();
    virtual void vfn_0x120();
    virtual void vfn_0x124();
    virtual void vfn_0x128();
    virtual void vfn_0x12c();
    virtual void vfn_0x130();
    virtual void vfn_0x134();
    virtual void vfn_0x138();
    virtual void vfn_0x13c();
    virtual void vfn_0x140();
    virtual void vfn_0x144();
    virtual void vfn_0x148();
    virtual void vfn_0x14c();
    virtual void vfn_0x150();
    virtual void vfn_0x154();
    virtual void vfn_0x158();
    virtual void vfn_0x15c();
    virtual void vfn_0x160();
    virtual void vfn_0x164();
    virtual void vfn_0x168();
    virtual void vfn_0x16c();
    virtual void vfn_0x170();
    virtual void vfn_0x174();
    virtual void vfn_0x178();
    virtual void Conv(int a, int b, int* o1, int* o2);
};
struct G229H_PM {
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
    virtual void Remove(G229H_Pos* p);
};
extern G229H_Sim* DAT_00b43cec;
extern G229H_PM* DAT_00b43d10;
struct G229H_Dev {
    char pad_0xad[0xa6c];
    G229H_Node* head;
    void Handle_006F1360(G229H_Occ* occ);
};
#pragma code_seg(".text$006F1360")
void G229H_Dev::Handle_006F1360(G229H_Occ* occ)
{
    G229H_Sim* sim = DAT_00b43cec;
    int cell[4];
    occ->GetCell(cell);
    int c0 = cell[0], c1 = cell[1];
    G229H_Node* h = head;
    for (G229H_Node* n = h->next; n != h; n = n->next) {
        G229H_O* o = n->val;
        if (o->Type() == (int)0xcb79919b) {
            int v[3]; int o1; int o2;
            o->Pos()->GetPos(v);
            sim->Conv(v[0], v[2], &o1, &o2);
            if (o1 == c0 && o2 == c1) {
                G229H_PM* pm = DAT_00b43d10;
                pm->Remove(o->Pos());
            }
        }
    }
}
#pragma code_seg()





