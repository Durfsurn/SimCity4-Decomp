// cSC4SubBudgetWindow::updateOrdinanceBudget: fills the two ordinance lists
// of the budget window (income ordinances, then expense ordinances), nine rows
// each from the scroll position, and the totals.
#define SC4_MODEL_RZSTRING_INLINE_CTOR
#define SC4_MODEL_RZSTRING_NV
#include "models/RZString.h"
#include <vector>

#define VSLOT_(a, b) a##b
#define VSLOT(a, b) VSLOT_(a, b)
#define V1 virtual void VSLOT(vfn_pad_, __COUNTER__)();
#define V2 V1 V1
#define V4 V2 V2
#define V8 V4 V4
#define V16 V8 V8
#define V32 V16 V16
#define V64 V32 V32

class cISC4Ordinance : public cIGZUnknown
{
public:
	V2
	virtual int64_t GetMonthlyCost() = 0;     // +0x14
	V1
	virtual cIGZString *GetName() = 0;        // +0x1c
	V8 V4 V2
	virtual bool IsIncomeOrdinance() = 0;     // +0x58
};

class cISC4OrdinanceSimulator
{
public:
	V8 V4
	virtual void GetOrdinanceIDs(uint32_t *ids, uint32_t *count) = 0;   // +0x30
	V4 V2 V1
	virtual cISC4Ordinance *GetOrdinanceByID(uint32_t id) = 0;          // +0x50
};

class cIGZWin : public cIGZUnknown
{
public:
	V32
	virtual cIGZWin *GetChildWindowFromID(uint32_t id) = 0;      // +0x8c
	V32
	virtual void SetFlag(uint32_t flag, bool on) = 0;            // +0x110
	V4 V1
	virtual void SetCaption(const cIGZString &caption) = 0;      // +0x128
};

class cIGZWinBtn : public cIGZUnknown
{
public:
	V4 V2
	virtual void ToggleOnOff(bool on) = 0;   // +0x24
};

class cIGZWinText : public cIGZUnknown
{
public:
	V1
	virtual void SetText(const cIGZString &text) = 0;   // +0x10
};

struct cSC4OrdinanceRowFlags
{
	uint8_t available;
	uint8_t enabled;
};

extern cISC4OrdinanceSimulator *DAT_00b43d90;
void FormatMoney(int64_t amount, cRZString &out);   // 0x005F9AB0

class cSC4SubBudgetWindow
{
public:
	void updateOrdinanceBudget(cIGZWin *buttons);

	uint32_t pad_0x00[4];
	cIGZWin *window;                       // +0x10
	uint32_t pad_0x14[24];
	std::vector<uint32_t> rowItems;        // +0x74
	uint32_t pad_0x80[2];
	int rowHeight;                         // +0x88
	uint32_t pad_0x8c;
	int64_t total;                         // +0x90
	int incomeHeight;                      // +0x98
	int expenseHeight;                     // +0x9c
	uint32_t ordinanceCount;               // +0xa0
	uint32_t *ordinanceIDs;                // +0xa4
	cSC4OrdinanceRowFlags *ordinanceFlags; // +0xa8
	uint32_t pad_0xac;
	int64_t costScale;                     // +0xb0
	uint32_t pad_0xb8[25];
	uint32_t incomeScroll;                 // +0x11c
	uint32_t expenseScroll;                // +0x120
	uint32_t incomeRows;                   // +0x124
	uint32_t expenseRows;                  // +0x128
};

#include <stddef.h>
typedef char offset_check_1[(offsetof(cSC4SubBudgetWindow, rowItems) == 0x74) ? 1 : -1];
typedef char offset_check_2[(offsetof(cSC4SubBudgetWindow, rowHeight) == 0x88) ? 1 : -1];
typedef char offset_check_3[(offsetof(cSC4SubBudgetWindow, total) == 0x90) ? 1 : -1];
typedef char offset_check_4[(offsetof(cSC4SubBudgetWindow, ordinanceCount) == 0xa0) ? 1 : -1];
typedef char offset_check_5[(offsetof(cSC4SubBudgetWindow, costScale) == 0xb0) ? 1 : -1];
typedef char offset_check_6[(offsetof(cSC4SubBudgetWindow, incomeScroll) == 0x11c) ? 1 : -1];
#pragma code_seg(".text$0077ADA0")
void cSC4SubBudgetWindow::updateOrdinanceBudget(cIGZWin *buttons)
{
	uint32_t buttonID = 300;
	uint32_t rowID = 500;
	cISC4OrdinanceSimulator *simulator = DAT_00b43d90;
	cRZString text;
	uint32_t shown;
	uint32_t index;
	unsigned long i;

	simulator->GetOrdinanceIDs(ordinanceIDs, &ordinanceCount);
	uint32_t id = 0xabcde01;
	rowItems.clear();

	if (incomeRows != 0)
	{
		total = 0;
		id = 0xabcde03;
		shown = 0;
		index = 0;
		for (i = 0; i < ordinanceCount; i++)
		{
			int64_t cost = simulator->GetOrdinanceByID(ordinanceIDs[i])->GetMonthlyCost();
			if (simulator->GetOrdinanceByID(ordinanceIDs[i])->IsIncomeOrdinance())
			{
				if (index >= incomeScroll && shown < 9)
				{
					cISC4Ordinance *ordinance = simulator->GetOrdinanceByID(ordinanceIDs[i]);
					window->GetChildWindowFromID(id++)->SetCaption(*ordinance->GetName());
					if (ordinanceFlags[i].enabled)
					{
						FormatMoney(costScale * cost, text);
						total += costScale * cost;
						cIGZWinBtn *button;
						if (buttons->GetChildWindowFromID(buttonID)->QueryInterface(0x8810, (void **)&button))
						{
							button->ToggleOnOff(true);
							button->Release();
							button = NULL;
						}
					}
					else
					{
						text.erase(0, std::string::npos);
						cIGZWinBtn *button;
						if (buttons->GetChildWindowFromID(buttonID)->QueryInterface(0x8810, (void **)&button))
						{
							button->ToggleOnOff(false);
							button->Release();
							button = NULL;
						}
					}
					window->GetChildWindowFromID(id++)->SetCaption(text);
					rowItems.push_back(i);
					buttonID++;
					rowID++;
					incomeHeight += rowHeight;
				}
				else if (ordinanceFlags[i].enabled)
				{
					total += costScale * cost;
				}
				if (shown < 9 && index >= incomeScroll)
					shown++;
				index++;
			}
		}
		if (incomeRows >= 9)
		{
			if (shown < 9)
			{
				window->GetChildWindowFromID(id++)->SetCaption(cRZString());
				window->GetChildWindowFromID(id++)->SetCaption(cRZString());
				buttons->GetChildWindowFromID(buttonID++)->SetFlag(1, false);
				buttons->GetChildWindowFromID(rowID++)->SetFlag(1, false);
			}
			else
			{
				buttons->GetChildWindowFromID(buttonID - 1)->SetFlag(1, true);
				buttons->GetChildWindowFromID(rowID - 1)->SetFlag(1, true);
			}
		}
		id++;
		FormatMoney(total, text);
		cIGZWinText *totalText = NULL;
		if (window->GetChildWindowFromID(id++)->QueryInterface(0x212cdc1f, (void **)&totalText))
		{
			totalText->SetText(text);
			totalText->Release();
		}
	}

	if (expenseRows != 0)
	{
		id += 2;
		total = 0;
		shown = 0;
		index = 0;
		for (i = 0; i < ordinanceCount; i++)
		{
			int64_t cost = simulator->GetOrdinanceByID(ordinanceIDs[i])->GetMonthlyCost();
			if (!simulator->GetOrdinanceByID(ordinanceIDs[i])->IsIncomeOrdinance())
			{
				if (index >= expenseScroll && shown < 9)
				{
					cIGZWinText *label = NULL;
					if (window->GetChildWindowFromID(id++)->QueryInterface(0x212cdc1f, (void **)&label))
					{
						label->SetText(*simulator->GetOrdinanceByID(ordinanceIDs[i])->GetName());
						label->Release();
						label = NULL;
					}
					cIGZWinBtn *button;
					if (buttons->GetChildWindowFromID(buttonID)->QueryInterface(0x8810, (void **)&button))
					{
						if (ordinanceFlags[i].enabled)
						{
							FormatMoney(-(costScale * cost), text);
							total -= costScale * cost;
							button->ToggleOnOff(true);
						}
						else
						{
							text.erase(0, std::string::npos);
							button->ToggleOnOff(false);
						}
						button->Release();
						button = NULL;
					}
					if (window->GetChildWindowFromID(id++)->QueryInterface(0x212cdc1f, (void **)&label))
					{
						label->SetText(text);
						label->Release();
						label = NULL;
					}
					rowItems.push_back(i);
					buttonID++;
					++rowID;
					expenseHeight += rowHeight;
				}
				else if (ordinanceFlags[i].enabled)
				{
					total -= costScale * cost;
				}
				if (shown < 9 && index >= expenseScroll)
					shown++;
				index++;
			}
		}
		if (expenseRows >= 9)
		{
			if (shown < 9)
			{
				window->GetChildWindowFromID(id++)->SetCaption(cRZString());
				window->GetChildWindowFromID(id++)->SetCaption(cRZString());
				buttons->GetChildWindowFromID(buttonID++)->SetFlag(1, false);
				buttons->GetChildWindowFromID(rowID++)->SetFlag(1, false);
			}
			else
			{
				buttons->GetChildWindowFromID(buttonID - 1)->SetFlag(1, true);
				buttons->GetChildWindowFromID(rowID - 1)->SetFlag(1, true);
			}
		}
		FormatMoney(total, text);
		cIGZWinText *totalText = NULL;
		if (window->GetChildWindowFromID(++id)->QueryInterface(0x212cdc1f, (void **)&totalText))
		{
			totalText->SetText(text);
			totalText->Release();
		}
	}
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0077ADA0
