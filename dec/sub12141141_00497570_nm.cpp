#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct IDate497 { unsigned Year() const; unsigned Month() const; };
struct GZDate497 { void* vp; unsigned code; IDate497 i; int rc; GZDate497(); ~GZDate497(); };
struct SimDate497 { V4 V4 V4 V1 virtual unsigned Year(); V4 V4 V1 virtual unsigned Month(); };
struct Sim497 { V4 V1 virtual void GetDate(IDate497& d); V1 virtual SimDate497* Cur(); };
struct Curve497 { float F(float x); };
struct Node497 { int c; Node497 *p, *l, *r; unsigned key; Curve497* v; };
struct It497 { Node497* n; };
struct Map497 { Node497* head; int cnt; It497 find(const unsigned& k); };
struct Idx497 { V4 V4 V4 V4 V4 V4 virtual int Index(); };
extern Sim497* DAT_00b43d5c;
extern Idx497* DAT_00b43cec;
struct Obj497 { char pad[0x24]; Map497 m; int pad2; float* f30; float Get(int key); };
#pragma code_seg(".text$00497570")
float Obj497::Get(int key)
{
    Sim497* s = DAT_00b43d5c;
    GZDate497 d;
    s->GetDate(d.i);
    SimDate497* c = s->Cur();
    unsigned months = (c->Year() - d.i.Year()) * 12 - d.i.Month() + c->Month();
    It497 it = m.find(key);
    if (it.n == m.head) it = m.find(0);
    float r = it.n->v->F((float)months);
    if (DAT_00b43cec) r += f30[DAT_00b43cec->Index()];
    return r;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00497570
