struct G221O1_0080E280 { virtual void vfn_0x0(); virtual void AddRef(); virtual void Rel(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual unsigned Key1(int a); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual bool B44(); virtual bool B48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual bool B54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void S60(int a); virtual void S64(int a); };
struct G221O_0080E280 { virtual void vfn_0x0(); virtual void AddRef(); virtual void Rel(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual unsigned Key(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual bool B44(); virtual bool B48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual bool B54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void S60(int a); virtual void S64(int a); };
struct G221Sim_0080E280 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void Add(struct G221O_0080E280* o); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void A28(unsigned k); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void A34(unsigned k); };
struct G221R_0080E280 { void* a; bool b; G221R_0080E280() {} G221R_0080E280(const G221R_0080E280& o) : a(o.a), b(o.b) {} };
struct G221Pr_0080E280 { unsigned key; G221O_0080E280* p; };
struct G221T_0080E280 { G221R_0080E280 insert_0080E070(const unsigned* v); };
struct G221M_0080E280 : G221Sim_0080E280 {
    char pad_0x4[0x30 - 4]; G221T_0080E280 tree;
    bool AddOrd(G221O_0080E280* o);
};
#pragma code_seg(".text$0080E280")
bool G221M_0080E280::AddOrd(G221O_0080E280* o)
{
    if (o) {
        Add(o);
        o->AddRef();
        G221Pr_0080E280 pr;
        pr.key = o->Key();
        pr.p = o;
        o->AddRef();
        G221R_0080E280 r = tree.insert_0080E070(&pr.key);
        o->Rel();
        o->Rel();
        if (o->B44()) {
            o->S60(0);
            A28(((G221O1_0080E280*)o)->Key1(1));
        }
        if (o->B48()) {
            o->S64(0);
            A34(((G221O1_0080E280*)o)->Key1(1));
        }
        if (!o->B44() && o->B54())
            A28(((G221O1_0080E280*)o)->Key1(1));
        return true;
    }
    return false;
}
#pragma code_seg()
