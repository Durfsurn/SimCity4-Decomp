struct G115R_004C9EE0 { int a, b, c, d; };
struct G115O_004C9EE0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); 
 virtual void GetRect(G115R_004C9EE0 *r); };
bool __cdecl G115F_004C7760(int a, int b, int c, int d, int e);
#pragma code_seg(".text$004C9EE0")
bool G115_004C9EE0(int a, int b, int c, G115O_004C9EE0 *o)
{
	G115R_004C9EE0 r;
	if (o) {
		o->GetRect(&r);
		return G115F_004C7760(a, b, c, r.a, r.b);
	}
	return 0;
}
#pragma code_seg()
