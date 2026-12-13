typedef unsigned int uint; typedef unsigned short ushort; typedef unsigned char uchar;
class cIGZOStream {
public:
    virtual bool QueryInterface(uint, void**);
    virtual uint AddRef();
    virtual uint Release();
    virtual bool Flush();
    virtual bool SetUserData(void*);
    virtual void* GetUserData();
    virtual bool SetSint16(short);
    virtual bool SetUint16(ushort);
    virtual bool SetUint32(uint);
    virtual bool SetSint32(int);
    virtual bool SetUint64(void*);
    virtual bool SetSint64(void*);
    virtual bool SetFloat32(float);
    virtual bool SetFloat64(double);
    virtual bool SetRZCharStr(const char*);
    virtual bool SetGZStr(void*);
    virtual bool SetGZSerializable(void*);
    virtual bool SetVoid(const void*, uint);
    virtual bool GetError();
};
bool WriteKey(cIGZOStream* s, uint v);          // 0x005D99A0
void WriteByte(cIGZOStream* s, uchar v);        // 0x005D9FD0
void WriteVec(cIGZOStream* s, const void* v);   // 0x005DADA0

template<class N> struct tHT;
template<class N> struct tHIt {
    N* cur; tHT<N>* ht;
    tHIt() {}
    N* skip() {
        uint b = ht->bkt(cur->key);
        uint sz = ht->bucket_count();
        N* i = 0;
        while (i == 0 && ++b < sz)
            i = (N*)ht->buckets[b];
        return i;
    }
    tHIt& operator++() {
        N* n = cur->next;
        cur = n ? n : skip();
        return *this;
    }
};
template<class N> struct tCHIt {
    N* cur; tHT<N>* ht;
    tCHIt(const tHIt<N>& o) : cur(o.cur), ht(o.ht) {}
    N* skip() {
        uint b = ht->bkt(cur->key);
        uint sz = ht->bucket_count();
        N* i = 0;
        while (i == 0 && ++b < sz)
            i = (N*)ht->buckets[b];
        return i;
    }
    tCHIt& operator++() {
        N* n = cur->next;
        cur = n ? n : skip();
        return *this;
    }
};
struct tBVec {
    void** start; void** finish; void** eos;
    uint size() const { return finish - start; }
    void* const& operator[](uint n) const { return *(start + n); }
};
template<class N> struct tHT {
    int hashEq; tBVec buckets; uint num;
    uint bucket_count() const { return buckets.size(); }
    uint size() const { return num; }
    uint bkt(uint k) const { return k % buckets.size(); }
    tHIt<N> begin();
};
template<class N> struct tHM {
    tHT<N> ht;
    uint size() const { return ht.size(); }
    tHIt<N> begin() { return ht.begin(); }
};
struct NodeM { NodeM* next; uint key; uint val; };
struct NodeS { NodeS* next; uint key; };
struct Ent { int p0; uint a; uint b; int mode; ushort w10, w12, w14, w16; uchar b18; ushort w1a, w1c; ushort p1e; char v20[0xc]; char v2c[0x10]; };
struct NodeG { NodeG* next; uint key; int p8, pc; Ent* vb; Ent* ve; Ent* vcap; uint val; };

struct cSC4WatercraftManager {
    char p0[0xa84];
    tHT<NodeG> groups;
    tHM<NodeM> map1;
    tHM<NodeS> set2;
    bool WriteBase(cIGZOStream* s);   // 0x0050CB80
    int Write(cIGZOStream* s);
};
#pragma code_seg(".text$0056FA70")
int cSC4WatercraftManager::Write(cIGZOStream* s)
{
    s->SetUint16(6);
    if (WriteBase(s)) {
        s->SetUint32(map1.size());
        for (tCHIt<NodeM> it = map1.begin(); it.cur; ++it) {
            uint k = it.cur->key;
            uint v = it.cur->val;
            WriteKey(s, k);
            WriteKey(s, v);
        }
        s->SetUint32(set2.size());
        for (tCHIt<NodeS> it2 = set2.begin(); it2.cur; ++it2)
            WriteKey(s, it2.cur->key);
        s->SetUint32(groups.size());
        NodeG* g = 0;
        for (uint n = 0; n < groups.bucket_count(); ++n) {
            if (groups.buckets[n]) { g = (NodeG*)groups.buckets[n]; break; }
        }
        while (g) {
            WriteKey(s, g->key);
            WriteKey(s, g->val);
            s->SetUint32(g->ve - g->vb);
            for (Ent* e = g->vb; e != g->ve; ++e) {
                WriteKey(s, e->a);
                WriteKey(s, e->b);
                int v = -1;
                switch (e->mode) {
                case 0: v = 0; break;
                case 1: v = 1; break;
                }
                s->SetUint32(v);
                s->SetUint16(e->w10);
                s->SetUint16(e->w12);
                s->SetUint16(e->w14);
                s->SetUint16(e->w16);
                WriteByte(s, e->b18);
                s->SetSint16(e->w1a);
                s->SetSint16(e->w1c);
                WriteVec(s, e->v20);
                WriteVec(s, e->v2c);
            }
            NodeG* n = g->next;
            if (n) g = n;
            else {
                uint b = groups.bkt(g->key);
                uint sz = groups.bucket_count();
                NodeG* i = 0;
                while (i == 0 && ++b < sz)
                    i = (NodeG*)groups.buckets[b];
                g = i;
            }
        }
    }
    return !s->GetError();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0056FA70
