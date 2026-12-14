struct G312Rec_004B8220 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void Release(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual unsigned Val(); };
struct G312Svc_004B8220 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual bool Get(void* id, unsigned k, G312Rec_004B8220** out, int x, int y); };
extern G312Svc_004B8220* DAT_00b43ca8;
void FUN_005fd480(unsigned v, unsigned k, unsigned* out);
#pragma code_seg(".text$004B8220")
void __fastcall G312_004B8220(char* self)
{
	G312Rec_004B8220* p;
	unsigned id[3];
	id[0] = 0x6534284a; id[1] = 0x690f693f; id[2] = 0xe90f6c84;
	if (DAT_00b43ca8->Get(id, 0xa52160f5, &p, 0, 0)) {
		unsigned v = p->Val();
		FUN_005fd480(v, 0xe90f5de4, (unsigned*)(self + 0x40));
		FUN_005fd480(v, 0xa90f5dec, (unsigned*)(self + 0x44));
		p->Release();
	}
}
#pragma code_seg()
