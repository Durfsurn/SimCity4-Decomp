#include <string>
struct __declspec(novtable) ZIS_475330_00475330 { virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
class ZRS_475330_00475330 : public ZIS_475330_00475330, public std::string {
public:
    ZRS_475330_00475330() : refCount(0) {}
    ZRS_475330_00475330(const char *src) : std::string(src), refCount(0) {}
    virtual ~ZRS_475330_00475330() {}
    ZRS_475330_00475330 &Strcat(const char *s);
    void Sprintf(const char *fmt, ...);
    unsigned refCount;
};
struct Var_475330_00475330 {
    Var_475330_00475330();
    ~Var_475330_00475330();
    virtual bool GetValString(ZRS_475330_00475330 &s) const;
    char d[0x10];
};
struct Named_475330_00475330 { virtual void a0_00475330(); virtual void a1_00475330(); virtual void a2(); virtual void a3_00475330(); virtual void a4_00475330(); virtual const char *name(); };
struct Tree_00475330 {
    virtual void s0_00475330(); virtual void s1(); virtual void s2(); virtual void s3_00475330();
    virtual void s4_00475330(); virtual void s5_00475330(); virtual void s6_00475330(); virtual void s7_00475330();
    virtual void s8_00475330(); virtual void s9_00475330(); virtual void s10_00475330(); virtual void s11_00475330();
    virtual void s12_00475330(); virtual bool isLeaf(int); virtual Named_475330_00475330 *getObj(int); virtual bool getName(int, Var_475330_00475330 *, int);
    virtual void s16_00475330(); virtual void s17_00475330(); virtual void s18_00475330(); virtual void s19_00475330();
    virtual int parent(int);
};
struct cDumpSubTreeVisitor_00475330 { static bool sVisit(int node, Tree_00475330 **arg); };
#pragma code_seg(".text$00475330")
bool cDumpSubTreeVisitor_00475330::sVisit(int nodeArg, Tree_00475330 **arg)
{
    Tree_00475330 *t = *arg;
    int node = nodeArg;
    ZRS_475330_00475330 s("*");
    ZRS_475330_00475330 s2;
    bool leaf = t->isLeaf(node);
    if (leaf)
        s += 'n';
    else
        s += 'v';
    int p = t->parent(node);
    while (p != 0)
    {
        s += '-';
        p = t->parent(p);
    }
    s2.Sprintf(" [%p]  ", node);
    s.append(s2);
    s.Strcat(t->getObj(node)->name());
    ZRS_475330_00475330 s3_00475330;
    Var_475330_00475330 v;
    if (!t->isLeaf(node) && t->getName(node, &v, 0))
    {
        v.GetValString(s3_00475330);
        s.Strcat(" : ");
        s += s3_00475330;
    }
    s += '\n';
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
