struct G29P { void Upd(); };
struct G29D { char pad_0xad[0x63]; unsigned char f; void Set(unsigned v); };
struct G29E { char pad_0xad[4]; char pad_0xad2[0x5f]; unsigned char f; void Set(unsigned v); };
#pragma code_seg(".text$005F0530")
void G29E::Set(unsigned v) { if (v != f) { f = (unsigned char)v; ((G29P *)((char *)this - 4))->Upd(); } }
#pragma code_seg()
