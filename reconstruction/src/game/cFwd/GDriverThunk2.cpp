// Forwarding thunk to the secondary interface at +4 (names inferred)
typedef unsigned int u32;
struct IS4 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual u32 vfn_0x10(); };
class cFwd
{
public:
	virtual void vfn_0x0();
	u32 Fwd98E870();
};
#pragma code_seg(".text$0098E870")
u32 cFwd::Fwd98E870()
{
	return ((IS4 *)((char *)this + 4))->vfn_0x10();
}
#pragma code_seg()
