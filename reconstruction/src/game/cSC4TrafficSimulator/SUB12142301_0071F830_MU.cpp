#include <string.h>

// cIGZString: the GZCOM string interface (method order as in Scion; MSVC lays
// out each overload group in reverse).
#define GZ_UNKNOWN_NOVTABLE
#include "gzcom.h"

class __declspec(novtable) cIGZString : public cIGZUnknown
{
public:
	virtual void FromChar(const char *otherStr) = 0;
	virtual void FromChar(const char *otherStr, uint32_t length) = 0;
	virtual const char *ToChar() const = 0;
	virtual const char *Data() const = 0;
	virtual uint32_t Strlen() const = 0;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const = 0;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual cIGZString &operator=(const cIGZString &other) = 0;
	virtual void Copy(const cIGZString &src) = 0;
	virtual void Resize(uint32_t newLength) = 0;
	virtual cIGZString &Append(const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Append(const cIGZString &src) = 0;
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Erase(uint32_t position, uint32_t length) = 0;
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual void Sprintf(const char *format, ...) = 0;
};

// cRZString: the framework's cIGZString implementation over an STLport string.
// Layout (from the inline constructors in game code): cIGZString vptr
// (vtable 0x00A80810), the string at +4, the reference count at +0x10.
#include <string.h>
#include <string>


class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1)
		: std::string(src, position, count), refCount(0) {}   // inline (ix1, 26 Nov): out-of-line COMDAT copy at 0x408BE0
	// (inline, with an inline operator=: the original's temporaries built
	// from const char * drop the destructor's vptr store, which only an
	// inline body lets cl do; the game-code copies at 0x408480 and
	// 0x4D7ED0 are out-of-line copies of these)
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);   // 0x00408B90
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	virtual ~cRZString() {}

	void MakeLower();

	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual void FromChar(const char *otherStr);
	virtual void FromChar(const char *otherStr, uint32_t length);
	virtual const char *ToChar() const;
	virtual const char *Data() const;
	virtual uint32_t Strlen() const;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual cIGZString &operator=(const cIGZString &other);
	virtual void Copy(const cIGZString &src);
	virtual void Resize(uint32_t newLength);
	virtual cIGZString &Append(const char *src, uint32_t srcLen);
	virtual cIGZString &Append(const cIGZString &src);
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src);
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src);
	virtual cIGZString &Erase(uint32_t position, uint32_t length);
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual void Sprintf(const char *format, ...);

protected:
	uint32_t refCount;
};

inline cRZString::cRZString() : refCount(0) {}
#include <vector>
#include <map>
#include <list>
#include <hash_map>
//@@block 0071F830

// The three table pointers: the message target (+4) and serializable (+8) bases first store their own
// interface tables, then the simulator stores its three.
extern int VT_a81174, VT_a80784, VT_ab33d0, VT_ab33bc, VT_ab33a4_0071F830;
struct TrafficSimPrimaryBase_0071F830 { void *vtable; };
struct TrafficSimMessageTargetBase_0071F830 { void *vtable; TrafficSimMessageTargetBase_0071F830() { vtable = &VT_a81174; } };
struct TrafficSimSerializableBase_0071F830 { void *vtable; TrafficSimSerializableBase_0071F830() { vtable = &VT_a80784; } };
struct TrafficSimTables_0071F830 : TrafficSimPrimaryBase_0071F830, TrafficSimMessageTargetBase_0071F830, TrafficSimSerializableBase_0071F830
{
    TrafficSimTables_0071F830()
    {
        TrafficSimPrimaryBase_0071F830::vtable = &VT_ab33d0;
        TrafficSimMessageTargetBase_0071F830::vtable = &VT_ab33bc;
        TrafficSimSerializableBase_0071F830::vtable = &VT_ab33a4_0071F830;
    }
};


extern float DAT_00b0d478_0071F830;                 // 1.0
extern float DAT_00b4b2e8_0071F830;                 // the "no value yet" marker of the statistics

struct cSpinTimer { char data[0x14]; cSpinTimer(int units); };
struct cSC4ResponseCurve_0071F830 { std::vector<float> points; int extra; cSC4ResponseCurve_0071F830(); };
struct TrafficPlain12_0071F830 { int a, b, c; };
struct TrafficNeighborConnection_0071F830 { int a, b; };
struct TrafficStation_0071F830 { int data[8]; };

// A statistics value that starts at zero and is reset to the marker.
struct TrafficStatValue_0071F830
{
    float value;
    TrafficStatValue_0071F830() : value(0.0f) {}
};

struct TrafficStatSlot_0071F830
{
    short count;
    TrafficStatValue_0071F830 low;
    int total;
    int samples;
    TrafficStatValue_0071F830 high;

    void Reset()
    {
        count = 0;
        low.value = DAT_00b4b2e8_0071F830;
        total = 0;
        samples = 0;
        high.value = DAT_00b4b2e8_0071F830;
    }
};

struct TrafficStatCounts_0071F830 { int a, b, c, d, e; };

enum { kGroupCount = 1 };

struct TrafficStatsBlock_0071F830
{
    TrafficStatCounts_0071F830 counts[13];       // 0x000
    int totals[5];                      // 0x104
    short typeCounts[13];               // 0x118
    short groupCounts[kGroupCount];     // 0x132
    short pendingCount;                 // 0x134
    TrafficStatSlot_0071F830 slots[12];          // 0x138
    TrafficStatValue_0071F830 low;               // 0x228
    TrafficStatValue_0071F830 high;              // 0x22c
    bool hasValue;                      // 0x230
    TrafficStatValue_0071F830 last;              // 0x234
    bool dirty;                         // 0x238

    __forceinline void Reset()
    {
        for (int i = 0; i < 13; i++)
        {
            counts[i].a = 0;
            counts[i].b = 0;
            counts[i].c = 0;
            counts[i].d = 0;
            counts[i].e = 0;
        }
        totals[0] = 0;
        totals[1] = 0;
        totals[2] = 0;
        totals[3] = 0;
        totals[4] = 0;
        for (int s = 0; s < 13; s++)
            typeCounts[s] = 0;
        for (int g = 0; g < kGroupCount; g++)
            groupCounts[g] = 0;
        pendingCount = 0;
        dirty = false;
        for (int j = 0; j < 12; j++)
        {
            slots[j].Reset();
        }
        low.value = DAT_00b4b2e8_0071F830;
        high.value = DAT_00b4b2e8_0071F830;
        hasValue = false;
        last.value = DAT_00b4b2e8_0071F830;
    }
};

// A vector whose end-of-storage holder is set first.
struct TrafficPtrVectorEnd_0071F830 { int *end; TrafficPtrVectorEnd_0071F830() : end(0) {} };
struct TrafficPtrVector_0071F830
{
    int *first, *last;
    TrafficPtrVectorEnd_0071F830 storage;
    TrafficPtrVector_0071F830() { first = 0; storage.end = 0; last = 0; }
};

struct TrafficConnList_0071F830 { TrafficNeighborConnection_0071F830 *first, *last, *end; };
struct TrafficBorders_0071F830
{
    TrafficConnList_0071F830 side[4];
    TrafficBorders_0071F830()
    {
        TrafficConnList_0071F830 *list = side;
        for (unsigned char i = 0; i < 4; i++, list++)
        {
            list->first = 0;
            list->last = 0;
            list->end = 0;
        }
    }
};
struct TrafficRef_0071F830 { void *object; TrafficRef_0071F830() : object(0) {} };
struct TrafficScalePair_0071F830 { float first, second; TrafficScalePair_0071F830() : first(1.2f), second(1.2f) {} };
typedef std::hash_map<unsigned long, void *> TrafficHashMap_0071F830;

class cSC4TrafficSimulator_0071F830 : public TrafficSimTables_0071F830
{
public:
    cSC4TrafficSimulator_0071F830();

    bool initialized;                               // 0xc
    unsigned refCount;                              // 0x10
    void *object14_0071F830;                                 // 0x14
    void *messageServer_0071F830;                            // 0x18
    void *object1C_0071F830;                                 // 0x1c
    int cityWidth, cityHeight, lastCellX, lastCellZ;   // 0x20
    void *airPollutingTrafficMap_0071F830;                   // 0x30
    void *map34_0071F830;                                    // 0x34
    void *commercialTrafficMap_0071F830;                     // 0x38
    void *map3C_0071F830;                                    // 0x3c
    void *map40_0071F830;                                    // 0x40
    void *tripLengthMap_0071F830;                            // 0x44
    void *congestionMap_0071F830;                            // 0x48
    std::vector<int> cellTripFlags;                 // 0x4c
    unsigned char *cellConnections_0071F830;                 // 0x58
    int pad_0x5c;
    unsigned short nextSubnetworkId_0071F830;                // 0x60
    std::vector<int> workingSubnetworks;            // 0x64
    std::vector<int> subnetworks;                   // 0x70
    std::vector<int> grid;                          // 0x7c
    TrafficBorders_0071F830 neighborConnections;   // 0x88
    std::map<unsigned short, void *> neighborPools;  // 0xb8
    TrafficRef_0071F830 defaultNeighborPool;                      // 0xc4
    TrafficHashMap_0071F830 hashC8;                          // 0xc8
    TrafficHashMap_0071F830 hashDC;                          // 0xdc
    TrafficHashMap_0071F830 hashF0;                          // 0xf0
    std::list<TrafficStation_0071F830> transitStations;      // 0x104
    TrafficRef_0071F830 object108;                                // 0x108
    int pad_0x10c[2];
    std::vector<int> vector114;                     // 0x114
    int pad_0x120[2];
    float ferryTerminalCount[2];                    // 0x128
    std::vector<TrafficPlain12_0071F830> vector130;          // 0x130
    std::vector<TrafficPlain12_0071F830> vector13C;          // 0x13c
    cSpinTimer timer;                               // 0x148
    int pad_0x15c[2];
    TrafficPtrVector_0071F830 vector164;                     // 0x164
    void *field170_0071F830;                                 // 0x170
    void *field174_0071F830;                                 // 0x174
    TrafficHashMap_0071F830 edgeDensities;                   // 0x178
    int cityRect[4];                                // 0x18c
    bool flag19C_0071F830;                                   // 0x19c
    bool flag19D_0071F830;                                   // 0x19d
    std::map<unsigned long, void *> tree1A0;        // 0x1a0
    int value1AC_0071F830;                                   // 0x1ac
    float connectionCounts[4];                      // 0x1b0
    unsigned counters1C0[9];                        // 0x1c0
    TrafficStatsBlock_0071F830 trafficStats;                 // 0x1e4
    int pad_0x420;
    std::vector<unsigned long> vector424;           // 0x424
    std::vector<unsigned long> vector430;           // 0x430
    int value43C_0071F830;                                   // 0x43c
    TrafficStatsBlock_0071F830 trafficStatsB;                // 0x440
    char pad_0x67c[0x6fc - 0x67c];
    void *random;                                   // 0x6fc
    int counter700_0071F830;                                 // 0x700
    int counter704_0071F830;                                 // 0x704
    int value708_0071F830;                                   // 0x708
    TrafficHashMap_0071F830 transitSwitches;                 // 0x70c
    float transitSwitchCostScale_0071F830;                   // 0x720
    void *roadsBudgetDepartment_0071F830;                    // 0x724
    void *massTransitBudgetDepartment_0071F830;              // 0x728
    cRZString string72C;                            // 0x72c
    float budgetCounters[13];                       // 0x740
    int pad_0x774;
    __int64 strikeEligible_0071F830;                         // 0x778
    float value780_0071F830;                                 // 0x780
    float value784_0071F830;                                 // 0x784
    float lastMonthlyIncome_0071F830;                        // 0x788
    int pad_0x78c;
    double value790;                                // 0x790
    double value798_0071F830;                                // 0x798
    int value7A0;                                   // 0x7a0
    int strikeState_0071F830;                                // 0x7a4
    int strikeDays;                                 // 0x7a8
    int roadPotholeTotal_0071F830;                           // 0x7ac
    int roadPotholeCount_0071F830;                           // 0x7b0
    float roadFundingAccum_0071F830;                         // 0x7b4
    TrafficHashMap_0071F830 healthyRoads;                    // 0x7b8
    TrafficHashMap_0071F830 damagedRoads;                    // 0x7cc
    int railPotholeTotal_0071F830;                           // 0x7e0
    int railPotholeCount_0071F830;                           // 0x7e4
    float railFundingAccum_0071F830;                         // 0x7e8
    TrafficHashMap_0071F830 healthyRail;                     // 0x7ec
    TrafficHashMap_0071F830 damagedRail;                     // 0x800
    int insertionMode;                              // 0x814
    void *subnetworkScanner;                        // 0x818
    char pad_0x81c[0x830 - 0x81c];
    int counter830;                                 // 0x830
    int counter834;                                 // 0x834
    bool flag838;                                   // 0x838
    char pad_0x839[0x84c - 0x839];
    TrafficRef_0071F830 object84C;                                // 0x84c
    char pad_0x850[0x904 - 0x850];
    int insertionPoint;                             // 0x904
    int value908;                                   // 0x908
    int pad_0x90c;
    int value910;                                   // 0x910
    int pad_0x914[3];
    bool flag920_0071F830;                                   // 0x920
    int counter924_0071F830;                                 // 0x924
    int counter928_0071F830;                                 // 0x928
    int pad_0x92c[2];
    int counter934_0071F830;                                 // 0x934
    int counter938_0071F830;                                 // 0x938
    int pad_0x93c[5];
    int cycle_0071F830;                                      // 0x950
    char pad_0x954[0x970 - 0x954];
    int value970_0071F830;                                   // 0x970
    float value974;                                 // 0x974
    float value978_0071F830;                                 // 0x978
    float value97C;                                 // 0x97c
    float cellsPerMinute[9][13];                    // 0x980
    float budgetScale[13];                          // 0xb54
    TrafficScalePair_0071F830 scaleB88;                      // 0xb88
    float valueB90_0071F830;                                 // 0xb90
    float valueB94_0071F830;                                 // 0xb94
    float valueB98_0071F830;                                 // 0xb98
    int valueB9C_0071F830;                                   // 0xb9c
    float valueBA0_0071F830;                                 // 0xba0
    float tunablesBA4[9];                           // 0xba4
    unsigned char valueBC8_0071F830;                         // 0xbc8
    float tunablesBCC[13];                          // 0xbcc
    float inverseC00[13];                           // 0xc00
    bool travelTypeEnabled[9];                      // 0xc34
    bool travelTypeFlagC3D[9];                      // 0xc3d
    int valueC48_0071F830;                                   // 0xc48
    int valueC4C_0071F830;                                   // 0xc4c
    int valueC50_0071F830;                                   // 0xc50
    float tripScale_0071F830;                                // 0xc54
    float valueC58_0071F830;                                 // 0xc58
    unsigned char travelStrategies[12];             // 0xc5c
    unsigned char valueC68_0071F830;                         // 0xc68
    std::vector<float> inverseC6C;                  // 0xc6c
    float tunablesC78[3][9];                        // 0xc78
    float valueCE4_0071F830;                                 // 0xce4
    float backgroundTrafficWeights[3];              // 0xce8
    float freightScalingFactor;                     // 0xcf4
    float valueCF8_0071F830;                                 // 0xcf8
    float tripScaleForDisplay_0071F830;                      // 0xcfc
    float valueD00_0071F830;                                 // 0xd00
    float railAccidentChance_0071F830;                       // 0xd04
    float valueD08_0071F830;                                 // 0xd08
    float valueD0C_0071F830;                                 // 0xd0c
    cSC4ResponseCurve_0071F830 curve0;                       // 0xd10
    cSC4ResponseCurve_0071F830 curve1;                       // 0xd20
    cSC4ResponseCurve_0071F830 curve2;                       // 0xd30
    cSC4ResponseCurve_0071F830 curve3;                       // 0xd40
    float valueD50;                                 // 0xd50
    float valueD54;                                 // 0xd54
};

#pragma code_seg(".text$0071F830")
cSC4TrafficSimulator_0071F830::cSC4TrafficSimulator_0071F830()
    : initialized(false), refCount(0), object14_0071F830(0), messageServer_0071F830(0), object1C_0071F830(0),
      airPollutingTrafficMap_0071F830(0), map34_0071F830(0), commercialTrafficMap_0071F830(0), map3C_0071F830(0), map40_0071F830(0), tripLengthMap_0071F830(0),
      congestionMap_0071F830(0), cellConnections_0071F830(0), nextSubnetworkId_0071F830(1),
      
      timer(4), field170_0071F830(0), field174_0071F830(0), flag19C_0071F830(false), flag19D_0071F830(false), value1AC_0071F830(-1),
      value43C_0071F830(0),
      random(0), counter700_0071F830(0), counter704_0071F830(0), value708_0071F830(1), transitSwitchCostScale_0071F830(1.0f), roadsBudgetDepartment_0071F830(0), massTransitBudgetDepartment_0071F830(0),
      strikeEligible_0071F830(0), value780_0071F830(0), value784_0071F830(0), lastMonthlyIncome_0071F830(0), value798_0071F830(0.0), strikeState_0071F830(2),
      roadPotholeTotal_0071F830(0), roadPotholeCount_0071F830(0), roadFundingAccum_0071F830(0),
      railPotholeTotal_0071F830(0), railPotholeCount_0071F830(0), railFundingAccum_0071F830(0),
      flag920_0071F830(false), counter924_0071F830(0), counter928_0071F830(0), counter934_0071F830(0), counter938_0071F830(0), cycle_0071F830(0), value970_0071F830(1), value978_0071F830(0.03125f),
      valueB90_0071F830(32.0f), valueB94_0071F830(DAT_00b0d478_0071F830), valueB98_0071F830(0.7f), valueB9C_0071F830(24), valueBA0_0071F830(DAT_00b0d478_0071F830), valueBC8_0071F830(60), valueC48_0071F830(365), valueC4C_0071F830(128), valueC50_0071F830(1),
      tripScale_0071F830(90.0f), valueC58_0071F830(64.0f), valueC68_0071F830(0),
      valueCE4_0071F830(1.0f), valueCF8_0071F830(0.75f), tripScaleForDisplay_0071F830(0.5f), valueD00_0071F830(4.0f), railAccidentChance_0071F830(0),
      valueD08_0071F830(0.001f), valueD0C_0071F830(0.128f)
{
    subnetworkScanner = 0;
    counter830 = 0;
    counter834 = 0;
    insertionPoint = 0;
    value910 = 0;
    flag838 = true;
    value908 = 0;
    for (unsigned char k = 0; k < 9; k++)
        tunablesBA4[k] = 0.0f;
    for (int i = 0; i < 13; i++)
    {
        tunablesBCC[i] = 0.0f;
        budgetScale[i] = 0.0f;
    }
    for (int b = 0; b < 2; b++)
    {
        TrafficStatsBlock_0071F830 &block = b == 0 ? trafficStats : trafficStatsB;
        block.Reset();
    }
    for (int c = 0; c < 13; c++)
        budgetCounters[c] = 0.0f;
    for (unsigned char n = 0; n < 4; n++)
        connectionCounts[n] = 0.0f;
    vector424.assign(9, 0);
    vector430.assign(9, 0);
    vector13C.reserve(100);
    vector130.reserve(100);
    for (unsigned char f = 0; f < 2; f++)
        ferryTerminalCount[f] = 0.0f;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
