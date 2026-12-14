#include <vector>
struct Nd_00474DE0;
struct Lnk_00474DE0 { Lnk_00474DE0 *next; Lnk_00474DE0 *prev; Nd_00474DE0 *data; };
struct Lst_00474DE0 { Lnk_00474DE0 *head; };
struct Nd_00474DE0 { Lst_00474DE0 *m0; char pad[0x28]; char b2c; };
#pragma code_seg(".text$00474DE0")
char __stdcall FUN_00474de0_00474DE0(Nd_00474DE0 *root, char(__cdecl *pred)(Nd_00474DE0 *, void *), void *ctx)
{
    std::vector<Nd_00474DE0 *> st;
    if (root)
    {
        Nd_00474DE0 *r = root;
        st.push_back(r);
        while (!st.empty())
        {
            Nd_00474DE0 *n = st.back();
            st.pop_back();
            if (!pred(n, ctx))
                return 0;
            if (n->b2c == 1 && n->m0)
            {
                Lnk_00474DE0 *head = n->m0->head;
                Lnk_00474DE0 *stop = head->next;   // rbegin()..rend() of the node list
                Lnk_00474DE0 *it = head;
                while (it != stop)
                {
                    Lnk_00474DE0 *t = it;            // reverse_iterator: ++ steps prev, * reads prev->data
                    it = it->prev;
                    t = t->prev;
                    Nd_00474DE0 *d = t->data;
                    st.push_back(d);
                }
            }
        }
    }
    return 1;
}
#pragma code_seg()
// submitted: noratheexplora
