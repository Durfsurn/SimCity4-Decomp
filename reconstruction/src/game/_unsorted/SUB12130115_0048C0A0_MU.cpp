struct G102AB_Obj_0048C0A0_0048C0A0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8();  virtual int Id(); };
struct G102AB_Svc_0048C0A0_0048C0A0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();  virtual void Send(int a, G102AB_Obj_0048C0A0_0048C0A0* o, int b); };
struct G102AB_Msg_0048C0A0_0048C0A0 { int type; int id; int val; };
G102AB_Svc_0048C0A0_0048C0A0* G102AB_Get913c46_0048C0A0();
struct G102AB_0048C0A0_0048C0A0 { bool DoMsg(G102AB_Obj_0048C0A0_0048C0A0* o, G102AB_Msg_0048C0A0_0048C0A0* m); };
#pragma code_seg(".text$0048C0A0")
bool G102AB_0048C0A0_0048C0A0::DoMsg(G102AB_Obj_0048C0A0_0048C0A0* o, G102AB_Msg_0048C0A0_0048C0A0* m) {
    if (o->Id() == 0x2a5cfb2c && m->type == 3 && m->id == 0x287259f6) {
        int v = m->val;
        G102AB_Svc_0048C0A0_0048C0A0* s = G102AB_Get913c46_0048C0A0();
        if (v == 0xaa89faf5) s->Send(0xf, o, 0xaa89faf5);
        return true;
    }
    return false;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
