struct G84B_Node_00701800 { G84B_Node_00701800 *next, *prev; int val; };
struct G84B_Iface_00701800 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
  virtual int Trips(int x); };
struct G84B_00701800 { char pad_0xad[4]; char svc[4]; char pad_0xad2[0x40]; G84B_Node_00701800 *list; int GetNum(); };
#pragma code_seg(".text$00701800")
int G84B_00701800::GetNum()
{
	int sum = 0;
	G84B_Node_00701800 *h = list;
	for (G84B_Node_00701800 *n = h->next; n != h; n = n->next)
		{ int v = n->val; sum += ((G84B_Iface_00701800*)svc)->Trips(v); }
	return sum;
}
#pragma code_seg()
