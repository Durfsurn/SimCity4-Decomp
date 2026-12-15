#include <vector>

class cISCPropertyHolder;

struct SC4Percentage
{
    float value;
    __forceinline void SetPercent(float pct) { value = pct * 0.01f; }
};

struct BudgetItem
{
    unsigned int id;
    unsigned int purpose;
    unsigned int department;
    unsigned int pad_0x0c;
    __int64 amount;
    int index;
    SC4Percentage percentage;
};

typedef std::vector<unsigned int> tUintVector;
typedef std::vector<__int64> tInt64Vector;
typedef std::vector<float> tFloatVector;

class cSCPropertyHelp
{
public:
    static bool GetPropertyValue(const cISCPropertyHolder *holder, unsigned int id, tUintVector &out);
    static bool GetPropertyValue(const cISCPropertyHolder *holder, unsigned int id, tFloatVector &out);
    static bool GetPropertyValue(const cISCPropertyHolder *holder, unsigned int id, tInt64Vector &out);
};

typedef std::vector<BudgetItem> tBudgetItems;
#define CLEAR_ITEMS(v) (v).clear()
class cSC4BudgetSimulator
{
public:
    virtual bool GetBudgetItemInfo(cISCPropertyHolder *holder, tBudgetItems &items);
};

template <class T> __forceinline T ElementOr(const std::vector<T> &v, unsigned int i, T def) { return i < v.size() ? v[i] : def; }
#pragma code_seg(".text$006937B0")
bool cSC4BudgetSimulator::GetBudgetItemInfo(cISCPropertyHolder *holder, tBudgetItems &items)
{
    tUintVector ids;
    tUintVector purposes;
    tUintVector departments;
    tInt64Vector amounts;
    tFloatVector percentages;
    if (!cSCPropertyHelp::GetPropertyValue(holder, 0xea54d283, ids))
        return false;
    cSCPropertyHelp::GetPropertyValue(holder, 0xea54d284, purposes);
    cSCPropertyHelp::GetPropertyValue(holder, 0xea54d285, departments);
    cSCPropertyHelp::GetPropertyValue(holder, 0xea54d286, amounts);
    cSCPropertyHelp::GetPropertyValue(holder, 0xea54d287, percentages);
    int count = ids.size();
    if (count == 0)
        return false;
    CLEAR_ITEMS(items);
    items.resize(count);
    for (int i = 0; i < count; ++i) {
        items[i].id = ids[i];
        items[i].purpose = ElementOr(purposes, i, 0u);
        items[i].department = ElementOr(departments, i, 0u);
        items[i].amount = ElementOr(amounts, i, (__int64)0);
        items[i].index = i;
        items[i].percentage.SetPercent(ElementOr(percentages, i, 100.0f));
    }
    return true;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: old best is a cdecl free function with volatile; the original is the thiscall virtual cSC4BudgetSimulator::GetBudgetItemInfo(holder, vector&) (ret 8)
// improves: 006937B0
