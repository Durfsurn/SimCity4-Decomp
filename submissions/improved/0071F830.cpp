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
extern int VT_a81174, VT_a80784, VT_ab33d0, VT_ab33bc, VT_ab33a4;
struct TrafficSimPrimaryBase { void *vtable; };
struct TrafficSimMessageTargetBase { void *vtable; TrafficSimMessageTargetBase() { vtable = &VT_a81174; } };
struct TrafficSimSerializableBase { void *vtable; TrafficSimSerializableBase() { vtable = &VT_a80784; } };
struct TrafficSimTables : TrafficSimPrimaryBase, TrafficSimMessageTargetBase, TrafficSimSerializableBase
{
    TrafficSimTables()
    {
        TrafficSimPrimaryBase::vtable = &VT_ab33d0;
        TrafficSimMessageTargetBase::vtable = &VT_ab33bc;
        TrafficSimSerializableBase::vtable = &VT_ab33a4;
    }
};

extern const double DAT_00a80990;          // 0.0
extern float DAT_00b0d478;                 // 1.0
extern float DAT_00b4b2e8;                 // the "no value yet" marker of the statistics

struct cSpinTimer { char data[0x14]; cSpinTimer(int units); };
struct cSC4ResponseCurve { std::vector<float> points; int extra; cSC4ResponseCurve(); };
struct TrafficPlain12 { int a, b, c; };
struct TrafficNeighborConnection { int a, b; };
struct TrafficStation { int data[8]; };

// A statistics value that starts at zero and is reset to the marker.
struct TrafficStatValue
{
    float value;
    TrafficStatValue() : value(0.0f) {}
};

struct TrafficStatSlot
{
    short count;
    TrafficStatValue low;
    int total;
    int samples;
    TrafficStatValue high;
};

struct TrafficStatCounts { int a, b, c, d, e; };

struct TrafficStatsBlock
{
    TrafficStatCounts counts[13];       // 0x000
    int totals[5];                      // 0x104
    float sums[6];                      // 0x118
    short words[3];                     // 0x130
    TrafficStatSlot slots[12];          // 0x138
    TrafficStatValue low;               // 0x228
    TrafficStatValue high;              // 0x22c
    bool hasValue;                      // 0x230
    TrafficStatValue last;              // 0x234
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
        for (int s = 0; s < 6; s++)
            sums[s] = 0.0f;
        words[0] = 0;
        words[1] = 0;
        words[2] = 0;
        dirty = false;
        for (int j = 0; j < 12; j++)
        {
            slots[j].count = 0;
            slots[j].low.value = DAT_00b4b2e8;
            slots[j].total = 0;
            slots[j].samples = 0;
            slots[j].high.value = DAT_00b4b2e8;
        }
        low.value = DAT_00b4b2e8;
        high.value = DAT_00b4b2e8;
        hasValue = false;
        last.value = DAT_00b4b2e8;
    }
};

// A vector whose end-of-storage holder is set first.
struct TrafficPtrVectorEnd { int *end; TrafficPtrVectorEnd() : end(0) {} };
struct TrafficPtrVector
{
    int *first, *last;
    TrafficPtrVectorEnd storage;
    TrafficPtrVector() { first = 0; storage.end = 0; last = 0; }
};

typedef std::hash_map<unsigned long, void *> TrafficHashMap;

class cSC4TrafficSimulator : public TrafficSimTables
{
public:
    cSC4TrafficSimulator();

    bool initialized;                               // 0xc
    unsigned refCount;                              // 0x10
    void *object14;                                 // 0x14
    void *messageServer;                            // 0x18
    void *object1C;                                 // 0x1c
    int cityWidth, cityHeight, lastCellX, lastCellZ;   // 0x20
    void *airPollutingTrafficMap;                   // 0x30
    void *map34;                                    // 0x34
    void *commercialTrafficMap;                     // 0x38
    void *map3C;                                    // 0x3c
    void *map40;                                    // 0x40
    void *tripLengthMap;                            // 0x44
    void *congestionMap;                            // 0x48
    std::vector<int> cellTripFlags;                 // 0x4c
    unsigned char *cellConnections;                 // 0x58
    int pad_0x5c;
    unsigned short nextSubnetworkId;                // 0x60
    std::vector<int> workingSubnetworks;            // 0x64
    std::vector<int> subnetworks;                   // 0x70
    std::vector<int> grid;                          // 0x7c
    std::vector<TrafficNeighborConnection> neighborConnections[4];   // 0x88
    std::map<unsigned short, void *> neighborPools;  // 0xb8
    void *defaultNeighborPool;                      // 0xc4
    TrafficHashMap hashC8;                          // 0xc8
    TrafficHashMap hashDC;                          // 0xdc
    TrafficHashMap hashF0;                          // 0xf0
    std::list<TrafficStation> transitStations;      // 0x104
    void *object108;                                // 0x108
    int pad_0x10c[2];
    std::vector<int> vector114;                     // 0x114
    int pad_0x120[2];
    float ferryTerminalCount[2];                    // 0x128
    std::vector<TrafficPlain12> vector130;          // 0x130
    std::vector<TrafficPlain12> vector13C;          // 0x13c
    cSpinTimer timer;                               // 0x148
    int pad_0x15c[2];
    TrafficPtrVector vector164;                     // 0x164
    void *field170;                                 // 0x170
    void *field174;                                 // 0x174
    TrafficHashMap edgeDensities;                   // 0x178
    int cityRect[4];                                // 0x18c
    bool flag19C;                                   // 0x19c
    bool flag19D;                                   // 0x19d
    std::map<unsigned long, void *> tree1A0;        // 0x1a0
    int value1AC;                                   // 0x1ac
    float connectionCounts[4];                      // 0x1b0
    unsigned counters1C0[9];                        // 0x1c0
    TrafficStatsBlock trafficStats;                 // 0x1e4
    int pad_0x420;
    std::vector<unsigned long> vector424;           // 0x424
    std::vector<unsigned long> vector430;           // 0x430
    int value43C;                                   // 0x43c
    TrafficStatsBlock trafficStatsB;                // 0x440
    char pad_0x67c[0x6fc - 0x67c];
    void *random;                                   // 0x6fc
    int counter700;                                 // 0x700
    int counter704;                                 // 0x704
    int value708;                                   // 0x708
    TrafficHashMap transitSwitches;                 // 0x70c
    float transitSwitchCostScale;                   // 0x720
    void *roadsBudgetDepartment;                    // 0x724
    void *massTransitBudgetDepartment;              // 0x728
    cRZString string72C;                            // 0x72c
    float budgetCounters[13];                       // 0x740
    int pad_0x774;
    __int64 strikeEligible;                         // 0x778
    float value780;                                 // 0x780
    float value784;                                 // 0x784
    float lastMonthlyIncome;                        // 0x788
    int pad_0x78c;
    double value790;                                // 0x790
    double value798;                                // 0x798
    int value7A0;                                   // 0x7a0
    int strikeState;                                // 0x7a4
    int strikeDays;                                 // 0x7a8
    int roadPotholeTotal;                           // 0x7ac
    int roadPotholeCount;                           // 0x7b0
    float roadFundingAccum;                         // 0x7b4
    TrafficHashMap healthyRoads;                    // 0x7b8
    TrafficHashMap damagedRoads;                    // 0x7cc
    int railPotholeTotal;                           // 0x7e0
    int railPotholeCount;                           // 0x7e4
    float railFundingAccum;                         // 0x7e8
    TrafficHashMap healthyRail;                     // 0x7ec
    TrafficHashMap damagedRail;                     // 0x800
    int insertionMode;                              // 0x814
    void *subnetworkScanner;                        // 0x818
    char pad_0x81c[0x830 - 0x81c];
    int counter830;                                 // 0x830
    int counter834;                                 // 0x834
    bool flag838;                                   // 0x838
    char pad_0x839[0x84c - 0x839];
    void *object84C;                                // 0x84c
    char pad_0x850[0x904 - 0x850];
    int insertionPoint;                             // 0x904
    int value908;                                   // 0x908
    int pad_0x90c;
    int value910;                                   // 0x910
    int pad_0x914[3];
    bool flag920;                                   // 0x920
    int counter924;                                 // 0x924
    int counter928;                                 // 0x928
    int pad_0x92c[2];
    int counter934;                                 // 0x934
    int counter938;                                 // 0x938
    int pad_0x93c[5];
    int cycle;                                      // 0x950
    char pad_0x954[0x970 - 0x954];
    int value970;                                   // 0x970
    float value974;                                 // 0x974
    float value978;                                 // 0x978
    float value97C;                                 // 0x97c
    float cellsPerMinute[9][13];                    // 0x980
    float budgetScale[13];                          // 0xb54
    float valueB88;                                 // 0xb88
    float valueB8C;                                 // 0xb8c
    float valueB90;                                 // 0xb90
    float valueB94;                                 // 0xb94
    float valueB98;                                 // 0xb98
    int valueB9C;                                   // 0xb9c
    float valueBA0;                                 // 0xba0
    float tunablesBA4[9];                           // 0xba4
    unsigned char valueBC8;                         // 0xbc8
    float tunablesBCC[13];                          // 0xbcc
    float inverseC00[13];                           // 0xc00
    bool travelTypeEnabled[9];                      // 0xc34
    bool travelTypeFlagC3D[9];                      // 0xc3d
    int valueC48;                                   // 0xc48
    int valueC4C;                                   // 0xc4c
    int valueC50;                                   // 0xc50
    float tripScale;                                // 0xc54
    float valueC58;                                 // 0xc58
    unsigned char travelStrategies[12];             // 0xc5c
    unsigned char valueC68;                         // 0xc68
    std::vector<float> inverseC6C;                  // 0xc6c
    float tunablesC78[3][9];                        // 0xc78
    float valueCE4;                                 // 0xce4
    float backgroundTrafficWeights[3];              // 0xce8
    float freightScalingFactor;                     // 0xcf4
    float valueCF8;                                 // 0xcf8
    float tripScaleForDisplay;                      // 0xcfc
    float valueD00;                                 // 0xd00
    float railAccidentChance;                       // 0xd04
    float valueD08;                                 // 0xd08
    float valueD0C;                                 // 0xd0c
    cSC4ResponseCurve curve0;                       // 0xd10
    cSC4ResponseCurve curve1;                       // 0xd20
    cSC4ResponseCurve curve2;                       // 0xd30
    cSC4ResponseCurve curve3;                       // 0xd40
    float valueD50;                                 // 0xd50
    float valueD54;                                 // 0xd54
};

#pragma code_seg(".text$0071F830")
cSC4TrafficSimulator::cSC4TrafficSimulator()
    : initialized(false), refCount(0), object14(0), messageServer(0), object1C(0),
      airPollutingTrafficMap(0), map34(0), commercialTrafficMap(0), map3C(0), map40(0), tripLengthMap(0),
      congestionMap(0), cellConnections(0), nextSubnetworkId(1),
      defaultNeighborPool(0), object108(0),
      timer(4), field170(0), field174(0), flag19C(false), flag19D(false), value1AC(-1),
      value43C(0),
      random(0), counter700(0), counter704(0), value708(1), transitSwitchCostScale(1.0f), roadsBudgetDepartment(0), massTransitBudgetDepartment(0),
      strikeEligible(0), value780(0), value784(0), lastMonthlyIncome(0), value798(DAT_00a80990), strikeState(2),
      roadPotholeTotal(0), roadPotholeCount(0), roadFundingAccum(0),
      railPotholeTotal(0), railPotholeCount(0), railFundingAccum(0),
      object84C(0), flag920(false), counter924(0), counter928(0), counter934(0), counter938(0), cycle(0), value970(1), value978(0.03125f),
      valueB88(1.2f), valueB8C(1.2f), valueB90(32.0f), valueB94(DAT_00b0d478), valueB98(0.7f), valueB9C(24), valueBA0(DAT_00b0d478), valueBC8(60), valueC48(365), valueC4C(128), valueC50(1),
      tripScale(90.0f), valueC58(64.0f), valueC68(0),
      valueCE4(1.0f), valueCF8(0.75f), tripScaleForDisplay(0.5f), valueD00(4.0f), railAccidentChance(0),
      valueD08(0.001f), valueD0C(0.128f)
{
    subnetworkScanner = 0;
    counter830 = 0;
    counter834 = 0;
    insertionPoint = 0;
    value910 = 0;
    flag838 = true;
    value908 = 0;
    for (int k = 0; k < 9; k++)
        tunablesBA4[k] = 0.0f;
    for (int i = 0; i < 13; i++)
    {
        tunablesBCC[i] = 0.0f;
        budgetScale[i] = 0.0f;
    }
    for (int b = 0; b < 2; b++)
    {
        TrafficStatsBlock &block = b == 0 ? trafficStats : trafficStatsB;
        block.Reset();
    }
    for (int c = 0; c < 13; c++)
        budgetCounters[c] = 0.0f;
    for (int n = 0; n < 4; n++)
        connectionCounts[n] = 0.0f;
    vector424.assign(9, 0);
    vector430.assign(9, 0);
    vector13C.reserve(100);
    vector130.reserve(100);
    ferryTerminalCount[0] = 0.0f;
    ferryTerminalCount[1] = 0.0f;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0071F830
// cleaner: real class layout: STLport vectors/map/list/hash_map members, cRZString, stats block type with inline Reset, init list in declaration order; no volatile macros
