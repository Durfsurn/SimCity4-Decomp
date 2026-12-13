// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ViewInputControlQuery_VT_004CAF80 {        // vtable 00a90a88, 30 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetLua_004CAF80();   // +0x14
    virtual int Initialize(int);   // +0x18
    virtual int GetInstanceID();   // +0x1c
    virtual int SetCursor(int);   // +0x20
    virtual int SetCursor_9_004CAF80(int);   // +0x24
    virtual int SetWindow_004CAF80(int);   // +0x28
    virtual int OnMouseExit_004CAF80();   // +0x2c
    virtual int OnMouseExit_12_004CAF80();   // +0x30
    virtual int CanHandleOccupant_004CAF80(int);   // +0x34
    virtual int DoWinProcMessage_004CAF80(int, int);   // +0x38
    virtual int DoWinProcMessage_15_004CAF80(int, int);   // +0x3c
    virtual int OnMouseDownL_004CAF80(int, int, int);   // +0x40
    virtual int CreateMaterialVariant_004CAF80(int, int, int);   // +0x44
    virtual int OnMouseUpL_004CAF80(int, int, int);   // +0x48
    virtual int CreateMaterialVariant_19_004CAF80(int, int, int);   // +0x4c
    virtual int OnMouseMove_004CAF80(int, int, int);   // +0x50
    virtual int Pick_004CAF80(int, int, int, int);   // +0x54
    virtual int OnMouseExit_22_004CAF80();   // +0x58
    virtual int slot23_004CAF80();   // +0x5c
    virtual int slot24_004CAF80();   // +0x60
    virtual int AmCapturing_004CAF80();   // +0x64
    virtual int slot26_004CAF80(int);   // +0x68
    virtual int EndInput_004CAF80();   // +0x6c
    virtual int PlayResultSound_004CAF80(int);   // +0x70
    virtual int FinalRelease_004CAF80();   // +0x74
};
// ---- end generated types ----
//@@block 004CAF80
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct IAlloc_004CAF80 { V1 V1 V1 virtual void *alloc(int n); };
struct IFac_004CAF80 { V4 V1 virtual void get(unsigned a, unsigned b, void *out); };
struct AutoRef_004CAF80 { IAlloc_004CAF80 *p; void rel(); };
struct IDeal_004CAF80 { V16 V16 V4 V1 V1 virtual char has(char k); };
struct DNode_004CAF80 { DNode_004CAF80 *next; DNode_004CAF80 *prev; IDeal_004CAF80 *obj; };
struct DList_004CAF80 { DNode_004CAF80 *head; void destroy(); };
struct ISim_004CAF80 {
    V4 V4 V1 V1 V1 virtual int chk(int id, int x, int z);
    virtual int conn(int x, unsigned char z);
    V16 virtual void deals(int a, int conn, DList_004CAF80 *out);
};
struct SLStr_004CAF80 { void *vt; void *p; int pad[6]; void init(unsigned a, unsigned b, int c); };
extern ISim_004CAF80 *g_b43d8c_004CAF80;
extern IAlloc_004CAF80 *g_b20d58_004CAF80;
extern char VT_a80810_004CAF80[];
char F6ce7a0_004CAF80(int x, int z, int k);
int F4c40b0_004CAF80(int id);
char F4c4100_004CAF80(int v, int *a, int *b);
IFac_004CAF80 *F8793ec_004CAF80();
char F4c3c00_004CAF80(int a1, int a2, SLStr_004CAF80 *s);
void F90cf63_004CAF80(void *p);
#pragma code_seg(".text$004CAF80")
char F004caf80_004CAF80(int a1, int a2, char enable, int x, int z, int id)
{
    {
        ISim_004CAF80 *c_134;
        if (enable)
        {
            IFac_004CAF80 *c_96;
            {
                ISim_004CAF80 *sim = g_b43d8c_004CAF80;
                if (F6ce7a0_004CAF80(x, z, 0))
                {
                    if (sim->chk(id, x, z) != 0)
                    {
                        x = (int)(sim->conn(x, z));
                        if (x)
                        {
                            ISim_004CAF80 * c_97 = sim;
                            ISim_004CAF80 * c_271 = g_b43d8c_004CAF80;
                            sim = c_271;
                            char found = 0;
                            int a, b;
                            if (F4c4100_004CAF80(F4c40b0_004CAF80(id), &a, &b))
                            {
                                IAlloc_004CAF80 *al;
                                al = g_b20d58_004CAF80;
                                {
                                    DList_004CAF80 list;
                                    list.head = 0;
                                    if (al == 0)
                                    {
                                        AutoRef_004CAF80 tmp;
                                        tmp.p = 0;
                                        {
                                            {
                                                IFac_004CAF80 *f = F8793ec_004CAF80();
                                                c_96 = f;
                                            }
                                            if (!(!c_96))
                                            {
                                                c_96->get(0x3ae4bea3, 0x3ae4beab, &tmp);
                                            }
                                        }
                                        IAlloc_004CAF80 * c_354 = tmp.p;
                                        IAlloc_004CAF80 * c_377 = g_b20d58_004CAF80;
                                        g_b20d58_004CAF80 = c_354;
                                        tmp.rel();
                                        al = g_b20d58_004CAF80;
                                    }
                                    IAlloc_004CAF80 * c_124;
                                    c_124 = al;
                                    DNode_004CAF80 *h = (DNode_004CAF80 *)c_124->alloc(0xc);
                                    int aa = a;
                                    h->next = h;
                                    DNode_004CAF80 * *ps_prev = &h->prev;
                                    *ps_prev = h;
                                    list.head = h;
                                    sim->deals(aa, x, &list);
                                    h = list.head;
                                    if (h->next == h)
                                    {
                                        c_134 = sim;
                                        c_134->deals(b, x, &list);
                                        DNode_004CAF80 * c_376 = h;
                                        h = list.head;
                                    }
                                    DNode_004CAF80 *n = h->next;
                                    DNode_004CAF80 * c_293 = h;
                                    if (n != c_293)
                                    {
                                        do
                                        {
                                            if (found != 0)
                                            {
                                                break;
                                            }
                                            {
                                                IDeal_004CAF80 * c_43 = n->obj;
                                                if (c_43->has(2))
                                                {
                                                    found = 1;
                                                }
                                            }
                                            n = n->next;
                                        }
                                        while (n != c_293);
                                    }
                                    list.destroy();
                                }
                            }
                            SLStr_004CAF80 s;
                            s.init(0xea5524eb, found ? 0xca5d4f33 : 0x6a5d4f37, 1);
                            {
                                char r = F4c3c00_004CAF80(a1, a2, &s);
                                s.vt = VT_a80810_004CAF80;
                                if (s.p != 0)
                                    F90cf63_004CAF80(s.p);
                                return r;
                            }
                        }
                    }
                }
            }
            return 0;
        }
    }
    return 1;
}
#pragma code_seg()


// submitted: noratheexplora
