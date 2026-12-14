//@@block 0051A350
typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
void* __cdecl FUN_009133da(uint);
void __cdecl FUN_0090cf63(void*);
struct Msg { V1 virtual void AddRef(); virtual void Release(); V1 V1 virtual void SetType(uint); V4 V1 V1 virtual void SetData(void*); Msg* FUN_009134d6(); };
struct MS { V1 V1 V1 virtual void Send(Msg*); };
extern MS* DAT_00b43ccc;
struct Ctrl { V1 V1 virtual void Release(); V1 virtual void Destroy(); V1 V1 V1 virtual uint Id(); };
struct Obj { V1 V1 virtual void Release(); };
struct LNode { LNode* next; LNode* prev; Ctrl* val; };
struct UNode { UNode* next; UNode* prev; uint val; };
struct Filter { char pad[0x30]; UNode* lst; };
struct Grid { void FUN_005171d0(Ctrl*); };
struct SVal { void FUN_00517010(); };
struct HNode { HNode* next; uint key; LNode* list; };
struct CIt { HNode* n; void* t; };
struct HT { int a; HNode** b; HNode** e; int c; int d; void FUN_006f28f0(CIt*); void FUN_006f1530(CIt* ret, Obj* const* key); CIt find(Obj* const& key) { HNode* n; for (n = b[(uint)key % (uint)(e - b)]; n && n->key != (uint)key; n = n->next) {} CIt r; r.n = n; r.t = this; return r; } };
__forceinline UNode* ufind(UNode* f, UNode* l, uint v) { while (f != l && f->val != v) f = f->next; return f; }
struct Mgr { char p0[0x1c]; Grid grid; char p1[0x58 - 0x1d]; HT tbl; HT set; char FUN_0051a350(Filter* f, Obj* key); };
#pragma code_seg(".text$0051A350")
char Mgr::FUN_0051a350(Filter* f, Obj* key)
{
  char removed = 0;
  CIt it = tbl.find(key);
  if (it.n) {
  HNode* nd = it.n;
  for (LNode* li = nd->list->next; li != nd->list; ) {
    Ctrl* c = li->val;
    if (!f || ufind(f->lst->next, f->lst, c->Id()) != f->lst) {
    MS* ms = DAT_00b43ccc;
    void* mem = FUN_009133da(0x2c);
    Msg* m = mem ? ((Msg*)mem)->FUN_009134d6() : 0;
    m->AddRef();
    m->SetType(0xea298d50);
    m->SetData(c);
    ms->Send(m);
    m->Release();
    grid.FUN_005171d0(c);
    c->Destroy();
    c->Release();
    LNode* nx = li->next; LNode* pv = li->prev;
    pv->next = nx;
    removed = 1;
    nx->prev = pv;
    FUN_0090cf63(li);
    li = nx;
    } else li = li->next;
  }
  if (nd->list->next == nd->list) {
    Obj* k = key;
    CIt r; set.FUN_006f1530(&r, &k);
    if (r.n) {
      ((SVal*)((char*)r.n + 8))->FUN_00517010();
      key->Release();
      CIt c = r;
      set.FUN_006f28f0(&c);
    }
    CIt c2 = it;
    tbl.FUN_006f28f0(&c2);
    key->Release();
  }
  }
  return removed;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0051A350
// cleaner: no volatile; real hashtable find/erase iterator shape
