struct G141St_005DA410 {
    virtual int vfn_0x0(); virtual int vfn_0x4(); virtual int vfn_0x8(); virtual int vfn_0xc();
    virtual void RdA(unsigned*);
    virtual int vfn_0x14(); virtual int vfn_0x18(); virtual int vfn_0x1c();
    virtual void RdI(int*);
    virtual void RdF(float*);
};
struct G141Q_005DA410 { int e, f, g, h; };
struct G141V_005DA410 {
    unsigned a;
    int b, c;
    float d;
    G141Q_005DA410 q;
};
inline G141St_005DA410& G141RdQ_005DA410(G141St_005DA410& s, G141Q_005DA410& q) {
    s.RdI(&q.e);
    s.RdI(&q.f);
    s.RdI(&q.g);
    s.RdI(&q.h);
    return s;
}
#pragma code_seg(".text$005DA410")
G141St_005DA410& G141Rd_005DA410(G141St_005DA410& s, G141V_005DA410& v) {
    s.RdA(&v.a);
    s.RdI(&v.b);
    s.RdI(&v.c);
    s.RdF(&v.d);
    G141RdQ_005DA410(s, v.q);
    return s;
}
#pragma code_seg()
