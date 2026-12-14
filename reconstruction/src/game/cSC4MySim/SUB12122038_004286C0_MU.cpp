#include <list>
#include <map>
#include <vector>
struct cISC4Occupant4286_004286C0
{
	virtual void o0_004286C0(); virtual void o1(); virtual void o2_004286C0(); virtual void o3_004286C0(); virtual void o4_004286C0(); virtual void o5_004286C0(); virtual void o6_004286C0(); virtual void o7_004286C0(); virtual void o8_004286C0(); virtual void o9_004286C0();
	virtual void o10_004286C0(); virtual void o11_004286C0(); virtual void o12_004286C0(); virtual void o13_004286C0();
	virtual void SetHighlight(int a, bool b);   // +0x38
	virtual void o15_004286C0(); virtual void o16_004286C0(); virtual void o17_004286C0(); virtual void o18_004286C0(); virtual void o19_004286C0();
	virtual void o20_004286C0(); virtual void o21_004286C0(); virtual void o22_004286C0(); virtual void o23_004286C0();
	virtual void SetMessage(int v);   // +0x60
};
struct cISC4MySimAgent_004286C0
{
	virtual void a0_004286C0(); virtual void a1_004286C0(); virtual void a2(); virtual void a3_004286C0();
	virtual cISC4Occupant4286_004286C0 *GetOccupant();   // +0x10
	virtual void a5_004286C0(); virtual void a6_004286C0(); virtual void a7_004286C0(); virtual void a8(); virtual void a9_004286C0();
	virtual void a10_004286C0(); virtual void a11_004286C0();
	virtual bool IsVisible();   // +0x30
	virtual void SetActive(bool a, bool b);   // +0x34
	virtual bool IsBusy(bool a);   // +0x38
};
struct sMySimEvent_004286C0 { int key; int message; };
struct sMySimSlot_004286C0 { cISC4MySimAgent_004286C0 *agent; int state; int time; };
struct cSC4Advisor4286_004286C0
{
	void simulate_day_events();   // 0x0040F710
};
struct cSC4MySim4286_004286C0 : cSC4Advisor4286_004286C0
{
	char pad_0xad0[0xb0];
	std::list<sMySimEvent_004286C0> events;          // +0xb0
	char pad_0xb4[0x200 - 0xb4];
	int today;                              // +0x200
	char pad_0x204[0x210 - 0x204];
	bool enabled;                           // +0x210
	char pad_0xad211[3];
	std::vector<sMySimSlot_004286C0> slots;          // +0x214
	std::multimap<int, int> slotByKey;      // +0x220
	int pad22c;
	std::list<int> pending;                 // +0x230
	void simulate_day_events();
};
#pragma code_seg(".text$004286C0")
void cSC4MySim4286_004286C0::simulate_day_events()
{
	for (int n = events.size(); n != 0; --n)
	{
		sMySimEvent_004286C0 &e = events.front();
		std::multimap<int, int>::iterator it = slotByKey.lower_bound(e.key);
		std::multimap<int, int>::iterator end = slotByKey.upper_bound(e.key);
		for (; it != end; ++it)
		{
			int idx = it->second;
			sMySimSlot_004286C0 &s = slots[idx];
			cISC4Occupant4286_004286C0 *occ = s.agent->GetOccupant();
			if (!s.agent->IsBusy(true))
			{
				if (s.agent->IsVisible())
				{
					occ->SetMessage(e.message);
					occ->SetHighlight(0x10, true);
					if (enabled && idx >= 0 && (unsigned)idx < slots.size())
					{
						sMySimSlot_004286C0 &t = slots[idx];
						t.time = today;
						t.state = 0;
						t.agent->SetActive(true, true);
						pending.push_back(idx);
					}
				}
			}
			else if (s.agent->IsVisible())
			{
				occ->SetMessage(e.message);
				occ->SetHighlight(0x10, true);
			}
		}
	}
	cSC4Advisor4286_004286C0::simulate_day_events();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
