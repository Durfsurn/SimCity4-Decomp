struct G191N_005171D0 { G191N_005171D0 *next, *prev; int *val; };
struct G191C_005171D0 { virtual void vfn_0x0(); };
struct G191Q_005171D0 {
	char a, b, c, d;
};
struct G191V_005171D0 {
	virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual G191Q_005171D0 *Get();
};
void __cdecl FUN_0090cf63(void *);
struct G191_005171D0 {
	G191N_005171D0 **first, **last;
	void Remove(G191V_005171D0 *ctl);
};
#pragma code_seg(".text$005171D0")
void G191_005171D0::Remove(G191V_005171D0 *ctl)
{
	G191N_005171D0 **it = first;
	if (it != last) {
		do {
			G191N_005171D0 *n = (*it)->next;
			if (n != *it) {
				do {
					if ((G191V_005171D0 *)n->val == ctl) {
						G191N_005171D0 *nx = n->next;
						G191N_005171D0 *pv = n->prev;
						pv->next = nx;
						nx->prev = pv;
						FUN_0090cf63(n);
						n = nx;
					} else
						n = n->next;
				} while (n != *it);
			}
			++it;
		} while (it != last);
	}
	G191Q_005171D0 *q = ctl->Get();
	q->a = 0; q->b = 0; q->c = 0; q->d = 0;
}
#pragma code_seg()
