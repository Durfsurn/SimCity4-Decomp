//@@block 0066BD70
struct N66BD70_0066BD70 { int color; N66BD70_0066BD70 *parent, *left, *right; short key; float val; };
void *__cdecl G284Alloc_0090CF54_006D8940_0066BD70(unsigned int);
void __cdecl RZSTLFree_0066BD70(void *);
struct Tgt66BD70_0066BD70 { virtual void vfn_0x0(); };
struct V66BD70_0066BD70 {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
    virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
    virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
    virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4();
    virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec();
    virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114();
    virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c();
    virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c(); virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c(); virtual void vfn_0x160(); virtual void vfn_0x164();
    virtual void vfn_0x168(); virtual void vfn_0x16c(); virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178(); virtual void vfn_0x17c(); virtual void vfn_0x180(); virtual void vfn_0x184(); virtual void vfn_0x188(); virtual void vfn_0x18c();
    virtual void vfn_0x190(); virtual void vfn_0x194(); virtual void SetPoints(int *pts, int n);
};
struct HCV66BD70_0066BD70 {
    char pad_0xad[0x2c];
    N66BD70_0066BD70 *hdr;
    unsigned int count;
    void GetValue(V66BD70_0066BD70 *dst);
};
#pragma code_seg(".text$0066BD70")
void HCV66BD70_0066BD70::GetValue(V66BD70_0066BD70 *dst)
{
    char *buf = (char *)G284Alloc_0090CF54_006D8940_0066BD70(8);
    *buf = 0;
    unsigned int c_409 = count;
    int *pts = new int[c_409];
    N66BD70_0066BD70 *n = hdr->left;
    if (n != hdr)
    {
        int *p = pts;
        do
        {
            float t_ = n->val * 100.0f + 12582912.0f;
            *p++ = n->key * 0x10000 + (*(int *)&t_ & 0xffff);
            if (n->right != 0)
            {
                n = n->right;
                while (n->left != 0)
                {
                    n = n->left;
                }
            }
            else
            {
                N66BD70_0066BD70 *y = n->parent;
                while (n == y->right)
                {
                    n = y;
                    y = y->parent;
                }
                if (n->right != y)
                {
                    n = y;
                }
            }
        }
        while (n != hdr);
    }
    dst->SetPoints(pts, count);
    delete[] pts;
    RZSTLFree_0066BD70(buf);
}
#pragma code_seg()
