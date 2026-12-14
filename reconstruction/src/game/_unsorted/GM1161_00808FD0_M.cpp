//@@block 00808FD0
struct G808FD0R { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual bool V6c(void *, unsigned); };
struct G808FD0H { char id[4]; unsigned size; unsigned a, b; };
void *__cdecl G808FD0_New(unsigned);
void __cdecl G808FD0_Del(void *);
struct G808FD0F { G808FD0H *data; char *cur; char *end; bool Parse(int); bool Open(G808FD0R *s); };
#pragma code_seg(".text$00808FD0")
bool G808FD0F::Open(G808FD0R *s)
{
    G808FD0H h;
    if (s && !data)
    {
        void * a_405 = &h;
        if (s->V6c(a_405, 16) && h.id[0] == 'S' && h.id[1] == 'H' && h.id[2] == 'P' && h.id[3] == 'I')
        {
            unsigned n = (h.a * 8 + 0xf & 0xfffffff0) + 0x20;
            data = (G808FD0H *)G808FD0_New(n);
            if (data)
            {
                cur = (char *)data;
                *data = h;
                if (!s->V6c((char *)data + 0x10, n - 0x10))
                {
                    G808FD0_Del(data);
                    data = 0;
                    return false;
                }
                end = cur + 0x10;
                if (*(unsigned *)(end + 4) > n - 0x10)
                {
                    G808FD0_Del(data);
                    data = 0;
                    return false;
                }
                if (Parse(0)) return true;
            }
        }
    }
    return false;
}
#pragma code_seg()



