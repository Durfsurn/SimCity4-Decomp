struct G228_Rel_004B8A00 { virtual bool QI(unsigned id, void* out); virtual int AddRef(); virtual int Release(); };
struct G228_Obj_004B8A00 {
 virtual void vfn_0x0(); virtual void vfn_0x4(); virtual int Release();
 virtual G228_Rel_004B8A00* Get();
};
struct G228_Svc_004B8A00 {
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
 virtual char Look(int a, int b, G228_Obj_004B8A00* c, G228_Obj_004B8A00** out);
};
extern G228_Svc_004B8A00* DAT_00b43dd0;
struct G228_004B8A00 {
 char pad_0xad[0x3c]; G228_Obj_004B8A00* obj; char pad_0x40[0x94-0x40]; char flag;
 unsigned char Run(int a1, int a2, void* a3);
};
#pragma code_seg(".text$004B8A00")
unsigned char G228_004B8A00::Run(int a1, int a2, void* a3)
{
    bool r = false;
    flag = 0;
    G228_Svc_004B8A00* c_4 = DAT_00b43dd0;
    if (c_4)
    {
        G228_Obj_004B8A00* o;
        if (o = 0, c_4->Look(a1, a2, obj, &o))
        {
            G228_Rel_004B8A00* p = o->Get();
            if (p && p->QI(0x26bb767e, a3))
            {
                G228_Rel_004B8A00* t = 0;
                flag = p->QI(0x4b44fbe2, &t);
                r = true;
                if (t)
                {
                    t->Release();
                }
            }
            o->Release();
        }
    }
    return r;
}
#pragma code_seg()
