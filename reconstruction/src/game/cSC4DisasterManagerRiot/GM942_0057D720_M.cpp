//@@block 0057D720
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4DisasterManagerRiot_VT {        // vtable 00a9e798, 12 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetID();   // +0x14
    virtual int AttemptDisasterStart(int, int);   // +0x18
    virtual int GetProjectionMatrixEntries();   // +0x1c
    virtual int AddInstanceToList(int);   // +0x20
    virtual int RemoveInstanceFromList(int);   // +0x24
    virtual int GetActiveInstanceCount();   // +0x28
    virtual int GetInstances();   // +0x2c
};
struct cISC4DisasterManager_Riot__VT {        // interface of cSC4DisasterManagerRiot, 12 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetID();   // +0x14
    virtual int AttemptDisasterStart(int, int);   // +0x18
    virtual int GetProjectionMatrixEntries();   // +0x1c
    virtual int AddInstanceToList(int);   // +0x20
    virtual int RemoveInstanceFromList(int);   // +0x24
    virtual int GetActiveInstanceCount();   // +0x28
    virtual int GetInstances();   // +0x2c
};
struct cSC4DisasterManagerRiot_riot_interface__VT {        // interface of cSC4DisasterManagerRiot, 10 slots (OpenSC4 ABI tables)
    virtual int slot0();   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3();   // +0xc
    virtual int slot4();   // +0x10
    virtual int slot5();   // +0x14
    virtual int slot6();   // +0x18
    virtual int slot7();   // +0x1c
    virtual int slot8();   // +0x20
    virtual int LockNetworkOccupant_cISC4NetworkOccupant__(int);   // +0x24
};
// ---- end generated types ----
struct G230D_Sub { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void SetMode(int m); };
struct G230D_Obj {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void Release();
    virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
    virtual G230D_Sub* GetSub();
};
struct G230D_Node { int color; G230D_Node* parent; G230D_Node* left; G230D_Node* right; G230D_Obj* val; };
void __cdecl FreeNode_0090CF63(void* p);
struct G230D_Tree {
    G230D_Node* header; unsigned count;
    void Erase_004AFAD0(G230D_Node* x);
};
struct G230D_Mgr {
    char pad_0xad[0x24];
    G230D_Tree tree;
    void Clear_0057D720();
};
#pragma code_seg(".text$0057D720")
void G230D_Mgr::Clear_0057D720()
{
    G230D_Tree* t = &tree;
    G230D_Node* n = t->header->left;
    if (n != t->header) {
        do {
            G230D_Obj* o = n->val;
            o->GetSub()->SetMode(2);
            o->Release();
            G230D_Node* x = n;
            G230D_Node* r;
            if (x->right != 0) {
                x = x->right;
                while (x->left) x = x->left;
            } else {
                r = n->parent;
                if (n == r->right) {
                    do { x = r; r = x->parent; } while (x == r->right);
                }
                if (x->right != r) x = r;
            }
            n = x;
        } while (n != t->header);
    }
    if (t->count != 0) {
        G230D_Node* p = t->header->parent;
        while (p != 0) {
            t->Erase_004AFAD0(p->right);
            G230D_Node* l = p->left;
            FreeNode_0090CF63(p);
            p = l;
        }
        t->header->left = t->header;
        t->header->parent = 0;
        t->header->right = t->header;
        t->count = 0;
    }
}
#pragma code_seg()





