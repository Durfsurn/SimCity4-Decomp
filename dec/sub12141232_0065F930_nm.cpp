void FUN_0090cf63(void *);
struct Node { Node *next; Node *prev; int a, b, c; float f; };
struct SegA { int x; int b; float lo; float hi; };
struct SegB { int a; int c; float lo; float hi; };
struct G65_C {  // segment owner; M1 = 0x0065E930, M2 = 0x0065E9E0
    char pad_0x0[0x44]; Node *head;
    bool M1(SegA *);
    bool M2(SegB *);
    bool Remove(int id, float w);
    __forceinline Node *erase(Node *pos) {
        Node *nx = pos->next;
        Node *pv = pos->prev;
        pv->next = nx;
        nx->prev = pv;
        FUN_0090cf63(pos);
        return nx;
    }
};
#pragma code_seg(".text$0065F930")
bool G65_C::Remove(int id, float w)
{
    Node *n = head->next;
    while (n != head) {
        int a = n->a;
        int b = n->b;
        bool ok;
        SegA s;
        if (a == id) {
            a = n->c;
            s.x = a; s.b = b; s.lo = -n->f - w; s.hi = n->f - w;
            ok = M1(&s);
        } else if (b == id) {
            SegB s2;
            s2.a = a; s2.c = n->c; s2.lo = w + w - n->f; s2.hi = w + w + n->f;
            ok = M2(&s2);
        } else if (n->c == id) {
            s.x = a; s.b = b; s.lo = -n->f - w; s.hi = n->f - w;
            ok = M1(&s);
        } else {
            n = n->next;
            continue;
        }
        if (!ok)
            return false;
        Node *pos = n;
        n = n->next;
        erase(pos);
    }
    return true;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: best draft continues before the c==id test, so the third case is dead, and frees the node after advancing (frees the wrong node)
// improves: 0065F930
