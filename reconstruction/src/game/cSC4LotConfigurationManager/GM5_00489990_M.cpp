struct cGZPersistResourceKey { unsigned type; unsigned group; unsigned inst; };
struct IFace { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void Add(const cGZPersistResourceKey*); };
struct LotMgr { static void AddLotConfigurationStatic(const unsigned *key, IFace *p); };
#pragma code_seg(".text$00489990")
void LotMgr::AddLotConfigurationStatic(const unsigned *key, IFace *p)
{
	if (key[1] == 0xa8fbd372) p->Add((const cGZPersistResourceKey*)key);
}

struct cSC4Occupant { virtual void vfn_0x0(); virtual void vfn_0x4(); bool QueryInterface(unsigned id, void **pp); };
struct cSC4BuildingOccupant : public cSC4Occupant {
	virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3();
	bool QI(unsigned id, void **pp);
};
struct cSC4View3DWin {
	char pad_0xad[0x328]; unsigned x0, x1; bool scrolling; char pad_0xad2[8]; bool f339;
	void SetScrolling(bool, float, float);
	void DoScrollBegin(); void DoScrollEnd();
};
#pragma code_seg()
