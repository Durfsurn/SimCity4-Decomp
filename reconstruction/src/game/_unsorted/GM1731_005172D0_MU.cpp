#include <list>
#include <algorithm>
struct G109Q_005172D0_005172D0 {
    virtual void vfn_0x0();
    virtual void vfn_0x4();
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
    virtual void Set(G109Q_005172D0_005172D0 *p);

};
struct G109C_005172D0_005172D0 {
    std::list<G109Q_005172D0_005172D0 *> l;
    void F(G109Q_005172D0_005172D0 *q);
};
#pragma code_seg(".text$005172D0")
void G109C_005172D0_005172D0::F(G109Q_005172D0_005172D0 *q)
{
    std::list<G109Q_005172D0_005172D0 *>::iterator it = std::find(l.begin(), l.end(), q);
    if (it != l.end()) {
        std::list<G109Q_005172D0_005172D0 *>::iterator nx = it;
        ++nx;
        if (nx != l.end()) {
            if (q == l.front())
                (*nx)->Set(0);
            else {
                std::list<G109Q_005172D0_005172D0 *>::iterator pv = it;
                --pv;
                (*nx)->Set(*pv);
            }
        }
        l.erase(it);
        q->Release();
    }
}
#pragma code_seg()
