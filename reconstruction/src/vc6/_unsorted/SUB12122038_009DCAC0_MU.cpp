// flags: vc6 /Od /MT /Zl
void __cdecl Del_009DCAC0_009DCAC0(void *p);
class Named_009DCAC0_009DCAC0
{
public:
	void Dtor9DC790_009DCAC0();   // 0x009DC790
	Named_009DCAC0_009DCAC0 *DeleteFlagged(unsigned int flags);
};
#pragma code_seg(".text$009DCAC0")
Named_009DCAC0_009DCAC0 *Named_009DCAC0_009DCAC0::DeleteFlagged(unsigned int flags)
{
	Dtor9DC790_009DCAC0();
	if (flags & 1)
		Del_009DCAC0_009DCAC0(this);
	return this;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
