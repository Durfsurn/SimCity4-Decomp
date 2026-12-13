// hash_map::erase(iterator) of a map whose hashtable erase is 0x00489CF0 (same shape as the
// integrated 004B3150 / 006F2A60): the iterator is passed by value and converted to the
// hashtable's const_iterator, a temporary built on the stack.
struct G171I_008B5A10 { void *cur; void *ht; };
struct G171CI_008B5A10
{
	void *cur;
	void *ht;
	G171CI_008B5A10(const G171I_008B5A10 &i) : cur(i.cur), ht(i.ht) {}
};
struct G171H_008B5A10
{
	void Erase(const G171CI_008B5A10 &it);   // 0x00489CF0
};
struct Map8B5A10_008B5A10
{
	G171H_008B5A10 ht;
	void erase(G171I_008B5A10 it);
};
#pragma code_seg(".text$008B5A10")
void Map8B5A10_008B5A10::erase(G171I_008B5A10 it)
{
	ht.Erase(it);
}
#pragma code_seg()
// submitted: noratheexplora
