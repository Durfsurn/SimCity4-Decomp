// cSC4ViewInputControlQuery_004D5E30::GetBuildingOccupantTipInfo: fills the hover tip of
// a building: the title, the text, an icon id, a meter kind and a meter fill.
// The occupant's property 0xAA1DD396 (an array of type words) picks the case.
#define SC4_MODEL_RZSTRING_INLINE_CTOR
#define SC4_MODEL_RZSTRING_NV
#include "models/RZString.h"

#define VSLOT_(a, b) a##b
#define VSLOT(a, b) VSLOT_(a, b)
#define V1 virtual void VSLOT(vfn_pad_, __COUNTER__)();
#define V2 V1 V1
#define V4 V2 V2
#define V8 V4 V4
#define V16 V8 V8
#define V32 V16 V16
#define V64 V32 V32

// a localised string (group, instance), loaded on construction
class cSC4LocaleString_004D5E30 : public cRZString
{
public:
	cSC4LocaleString_004D5E30(uint32_t group, uint32_t instance, bool load);   // 0x00603580
	~cSC4LocaleString_004D5E30();                                              // 0x00414250
	uint32_t type, group, instance;
};

// what the residential simulator reports about a building
struct cSC4ResidentialInfo_004D5E30
{
	cSC4ResidentialInfo_004D5E30();    // 0x00414210
	~cSC4ResidentialInfo_004D5E30();   // 0x00414250
	cRZString name;
	uint32_t pad_0x14[5];
	float meterValue;         // +0x28
	uint32_t pad_0x2c[5];
};

// a simulator's ratio, returned by value
struct cSC4Ratio_004D5E30
{
	cSC4Ratio_004D5E30();
	float value;
};

struct cFloatValue_004D5E30
{
	float value;
	bool operator>(const float &other) const;   // 0x004C3730
};

struct cTrafficCellInfo_004D5E30
{
	cTrafficCellInfo_004D5E30() : flags(0) {}
	uint32_t trips;
	uint32_t pad_0x4;
	uint32_t flags;
	uint32_t capacity;
};

class cIGZVariant : public cIGZUnknown
{
public:
	virtual uint32_t GetType() = 0;                 // +0xc
	virtual uint32_t GetCount() = 0;                // +0x10
	V64 V32 V2
	virtual const uint32_t *RefUint32() = 0;        // +0x19c
};

class cISCPropertyHolder_004D5E30
{
public:
	V8 V1
	virtual cIGZUnknown *GetProperty(uint32_t id) = 0;   // +0x24
};

class cISC4Occupant_004D5E30 : public cIGZUnknown
{
public:
	V2 V1
	virtual cISCPropertyHolder_004D5E30 *AsPropertyHolder() = 0;   // +0x18
	V1
	virtual void GetPosition(float *position) = 0;        // +0x20
};

class cISC4Lot_004D5E30 : public cIGZUnknown
{
public:
	V8 V4
	virtual void GetCenter(float *center) = 0;   // +0x3c
	V16 V8 V4 V2
	virtual uint32_t GetBuildingType(int which) = 0;   // +0xb8
};

class cIOccupantNamed_004D5E30 : public cIGZUnknown
{
public:
	V16
	virtual void GetName(cRZString *name) = 0;   // +0x4c
};

class cISC4LotManager_004D5E30
{
public:
	V8 V4 V2
	virtual cISC4Lot_004D5E30 *GetOccupantLot(cISC4Occupant_004D5E30 *occupant) = 0;   // +0x38
};

class cISC4LotRecord_004D5E30
{
public:
	V8 V4
	virtual bool GetValues(cISC4Lot_004D5E30 *lot, uint32_t *first, uint32_t *second) = 0;   // +0x30
};

class cISC4City_004D5E30
{
public:
	V64 V8 V4
	virtual cISC4LotRecord_004D5E30 *GetRecord130() = 0;   // +0x130
	virtual cISC4LotRecord_004D5E30 *GetRecord134() = 0;   // +0x134
	V16 V1
	virtual void PositionToCell(float x, float z, int *cellX, int *cellZ) = 0;   // +0x17c
};

class cISC4ZoneManager_004D5E30
{
public:
	V8 V4
	virtual uint32_t GetZoneType(int cellX, int cellZ) = 0;   // +0x30
};

class cISC4BuildingDevelopmentSimulator_004D5E30
{
public:
	V16 V8 V4 V2
	virtual int GetRating(uint32_t profile, int wealth) = 0;   // +0x78
	V8
	virtual uint32_t *GetProfile(uint32_t buildingType) = 0;          // +0x9c
};

class cISC4TrafficSimulator_004D5E30
{
public:
	V32 V2 V1
	virtual bool GetCellInfo(int cellX, int cellZ, cTrafficCellInfo_004D5E30 *info) = 0;   // +0x8c
};

class cISC4PowerSimulator_004D5E30
{
public:
	V32 V8 V4 V1
	virtual cSC4Ratio_004D5E30 GetPowerRatio(cISC4Occupant_004D5E30 *occupant) = 0;   // +0xb4
};

class cISC4PlumbingSimulator_004D5E30
{
public:
	V16 V8
	virtual void GetWaterInfo(cISC4Occupant_004D5E30 *occupant, int a, int b, float *fill, bool *flag, int c) = 0;   // +0x60
};

class cISC4PollutionSimulator_004D5E30
{
public:
	V32 V16 V4 V2
	virtual void GetFirst(cISC4Occupant_004D5E30 *occupant, cFloatValue_004D5E30 *value) = 0;    // +0xd8
	virtual void GetSecond(cISC4Occupant_004D5E30 *occupant, cFloatValue_004D5E30 *value) = 0;   // +0xdc
};

class cISC4PoliceSimulator_004D5E30
{
public:
	V16 V8 V1
	virtual cSC4Ratio_004D5E30 GetCoverage(cISC4Occupant_004D5E30 *occupant) = 0;   // +0x64
	V2
	virtual uint32_t GetCases(cISC4Occupant_004D5E30 *occupant) = 0;       // +0x70
	V4 V2 V1
	virtual cSC4Ratio_004D5E30 GetRate() = 0;                              // +0x90
};

class cISC4FireProtectionSimulator_004D5E30
{
public:
	V8 V2
	virtual cSC4Ratio_004D5E30 GetCoverage(cISC4Occupant_004D5E30 *occupant) = 0;   // +0x28
};

class cISC4ResidentialSimulator_004D5E30
{
public:
	V16 V8 V2
	virtual bool GetInfo68(cISC4Occupant_004D5E30 *occupant, cSC4ResidentialInfo_004D5E30 *info) = 0;   // +0x68
	virtual bool GetInfo6C(cISC4Occupant_004D5E30 *occupant, cSC4ResidentialInfo_004D5E30 *info) = 0;   // +0x6c
};

extern cISC4LotManager_004D5E30 *DAT_00b43d08_004D5E30;
extern cISC4City_004D5E30 *DAT_00b43cec_004D5E30;
extern cISC4ZoneManager_004D5E30 *DAT_00b43d14_004D5E30;
extern cISC4BuildingDevelopmentSimulator_004D5E30 *DAT_00b43d68_004D5E30;
extern cISC4TrafficSimulator_004D5E30 *DAT_00b43da8_004D5E30;
extern cISC4PowerSimulator_004D5E30 *DAT_00b43da0_004D5E30;
extern cISC4PlumbingSimulator_004D5E30 *DAT_00b43d94_004D5E30;
extern cISC4PollutionSimulator_004D5E30 *DAT_00b43d9c_004D5E30;
extern cISC4PoliceSimulator_004D5E30 *DAT_00b43d98_004D5E30;
extern cISC4FireProtectionSimulator_004D5E30 *DAT_00b43d78_004D5E30;
extern cISC4ResidentialSimulator_004D5E30 *DAT_00b43da4_004D5E30;
extern const float DAT_00b21854_004D5E30;   // 0.0f

void GetStringProperty_004D5E30(cISCPropertyHolder_004D5E30 *holder, uint32_t id, cRZString &out);   // 0x005FD570
void DescribeBuilding_004D5E30(cISC4Occupant_004D5E30 *occupant, cRZString &text);                   // 0x004CCF60
void DescribePopulation_004D5E30(int cellX, int cellZ, cRZString &text);                    // 0x004CF2B0
void DescribeDemand_004D5E30(int cellX, int cellZ, cRZString &text);                        // 0x004CD820
void DescribeCell_004D5E30(uint32_t zone, float *center, cRZString &text);                  // 0x004CE8A0
int GetBuildingWealth_004D5E30(cISC4Lot_004D5E30 *lot);                                              // 0x004D3260
float Fraction_004D5E30(uint32_t part, uint32_t whole);                                     // 0x004C3B10
void AppendTopHeadlines_004D5E30(cISC4Occupant_004D5E30 *occupant, cRZString &text);                 // 0x004D5C90

__forceinline bool HasWord_004D5E30(const uint32_t *words, uint32_t count, uint32_t value)
{
	for (uint32_t i = 0; i < count; i++)
	{
		if (words[i] == value)
			return true;
	}
	return false;
}

class cSC4ViewInputControlQuery_004D5E30
{
public:
	bool IsDebugQueryEnabled_004D5E30();   // 0x004C4700
	void GetBuildingOccupantTipInfo(cRZString &title, cRZString &text, uint32_t &icon, uint32_t &meter, float &meterValue);

	uint32_t pad_0x00[11];
	cISC4Occupant_004D5E30 *hoveredOccupant;   // +0x2c
};

#pragma code_seg(".text$004D5E30")
void cSC4ViewInputControlQuery_004D5E30::GetBuildingOccupantTipInfo(cRZString &title, cRZString &text, uint32_t &icon, uint32_t &meter, float &meterValue)
{
	cISCPropertyHolder_004D5E30 *holder = hoveredOccupant->AsPropertyHolder();
	cISC4Lot_004D5E30 *lot = DAT_00b43d08_004D5E30->GetOccupantLot(hoveredOccupant);
	cRZString name;

	if (IsDebugQueryEnabled_004D5E30())
	{
		icon = 0;
		GetStringProperty_004D5E30(holder, 0x20, title);
		DescribeBuilding_004D5E30(hoveredOccupant, text);
		if (lot)
		{
			float center[3];
			lot->GetCenter(center);
			int cellX, cellZ;
			DAT_00b43cec_004D5E30->PositionToCell(center[0], center[2], &cellX, &cellZ);
			DescribePopulation_004D5E30(cellX, cellZ, text);
			DescribeDemand_004D5E30(cellX, cellZ, text);
			uint32_t zone = DAT_00b43d14_004D5E30->GetZoneType(cellX, cellZ);
			DescribeCell_004D5E30(zone, center, text);
		}
		return;
	}
	else
	{
		{
			cIOccupantNamed_004D5E30 *named;
			cISC4Occupant_004D5E30 *occupant = hoveredOccupant;
			if (occupant && occupant->QueryInterface(0x87dda3a9, (void **)&named))
			{
				named->GetName(&name);
				named->Release();
			}
		}
		title = name;

		cIGZUnknown *property = holder->GetProperty(0xaa1dd396);
		cIGZVariant *variant;
		if (property && property->QueryInterface(0x60fd4d2b, (void **)&variant))
		{
			if (variant->GetType() == 0x8006)
			{
				uint32_t count = variant->GetCount();
				const uint32_t *words = variant->RefUint32();
				cISC4BuildingDevelopmentSimulator_004D5E30 *developer = DAT_00b43d68_004D5E30;

				if (HasWord_004D5E30(words, count, 0x1000))
				{
					title.Assign(name);
					icon = 0x14416208;
					if (lot)
					{
						uint32_t *profile = developer->GetProfile(lot->GetBuildingType(0));
						switch (developer->GetRating(*profile, GetBuildingWealth_004D5E30(lot)))
						{
						case 0x1010: text.Assign(cSC4LocaleString_004D5E30(0xea5524eb, 0xca95f27e, true)); break;
						case 0x1020: text.Assign(cSC4LocaleString_004D5E30(0xea5524eb, 0x6a95f2b0, true)); break;
						case 0x1030: text.Assign(cSC4LocaleString_004D5E30(0xea5524eb, 0xca95f2b8, true)); break;
						}
					}
				}
				else if (HasWord_004D5E30(words, count, 0x1001))
				{
					title.Assign(name);
					icon = 0x14416202;
					if (lot)
					{
						uint32_t *profile = developer->GetProfile(lot->GetBuildingType(0));
						switch (developer->GetRating(*profile, GetBuildingWealth_004D5E30(lot)))
						{
						case 0x3110: text.Assign(cSC4LocaleString_004D5E30(0xea5524eb, 0x8a95f2bf, true)); break;
						case 0x3120: text.Assign(cSC4LocaleString_004D5E30(0xea5524eb, 0xaa95f2dc, true)); break;
						case 0x3130: text.Assign(cSC4LocaleString_004D5E30(0xea5524eb, 0x8a95f2e4, true)); break;
						case 0x3320: text.Assign(cSC4LocaleString_004D5E30(0xea5524eb, 0x0a95f39a, true)); break;
						case 0x3330: text.Assign(cSC4LocaleString_004D5E30(0xea5524eb, 0x6a95f3b3, true)); break;
						}
					}
				}
				else if (HasWord_004D5E30(words, count, 0x1002))
				{
					title.Assign(name);
					icon = 0x14416206;
					if (lot)
					{
						uint32_t *profile = developer->GetProfile(lot->GetBuildingType(0));
						switch (developer->GetRating(*profile, GetBuildingWealth_004D5E30(lot)))
						{
						case 0x4100: text.Assign(cSC4LocaleString_004D5E30(0xea5524eb, 0x4a95f2eb, true)); break;
						case 0x4300: text.Assign(cSC4LocaleString_004D5E30(0xea5524eb, 0x6a95f313, true)); break;
						case 0x4200: text.Assign(cSC4LocaleString_004D5E30(0xea5524eb, 0x2a95f324, true)); break;
						case 0x4400: text.Assign(cSC4LocaleString_004D5E30(0xea5524eb, 0xca95f31c, true)); break;
						}
					}
				}
				else if (HasWord_004D5E30(words, count, 0x1003))
				{
					if (HasWord_004D5E30(words, count, 0x1508))
					{
						meter = 0x14416214;
						if (lot)
						{
							uint32_t first, second;
							if (DAT_00b43cec_004D5E30->GetRecord134()->GetValues(lot, &first, &second))
								meterValue = Fraction_004D5E30(first, second);
						}
					}
					else if (HasWord_004D5E30(words, count, 0x1509))
					{
						meter = 0x14416215;
						if (lot)
						{
							uint32_t first, second;
							if (DAT_00b43cec_004D5E30->GetRecord130()->GetValues(lot, &first, &second))
								meterValue = Fraction_004D5E30(first, second);
						}
					}
					else
					{
						cTrafficCellInfo_004D5E30 info;
						float position[3];
						hoveredOccupant->GetPosition(position);
						int cellX, cellZ;
						DAT_00b43cec_004D5E30->PositionToCell(position[0], position[2], &cellX, &cellZ);
						meterValue = 0.0f;
						if (DAT_00b43da8_004D5E30->GetCellInfo(cellX, cellZ, &info) && info.trips != 0)
						{
							if (info.capacity == 0 || (meterValue = (float)info.trips / (float)info.capacity) > 1.0f)
								meterValue = 1.0f;
						}
						if (HasWord_004D5E30(words, count, 0x1307))
							meter = 0x1441621c;
						else if (HasWord_004D5E30(words, count, 0x1300))
							meter = 0x1441621b;
						else if (HasWord_004D5E30(words, count, 0x1301))
							meter = 0x1441621a;
						else if (HasWord_004D5E30(words, count, 0x1302))
							meter = 0x1441621c;
						else if (HasWord_004D5E30(words, count, 0x1303))
							meter = 0x1441621c;
						else if (HasWord_004D5E30(words, count, 0x1304))
							meter = 0x14416215;
						else if (HasWord_004D5E30(words, count, 0x130b))
							meter = 0x1441620f;
					}
					title.Assign(name);
					icon = 0x14416209;
				}
				else if (HasWord_004D5E30(words, count, 0x1004))
				{
					title.Assign(name);
					icon = 0x1441620a;
					if (HasWord_004D5E30(words, count, 0x1400))
					{
						meterValue = DAT_00b43da0_004D5E30->GetPowerRatio(hoveredOccupant).value;
						meter = 0x14416218;
					}
					else if (HasWord_004D5E30(words, count, 0x1401))
					{
						meter = 0x14416219;
						bool flag = false;
						float fill = 0.0f;
						DAT_00b43d94_004D5E30->GetWaterInfo(hoveredOccupant, 0, 0, &fill, &flag, 0);
						meterValue = fill;
						if (flag)
							text.Assign(cSC4LocaleString_004D5E30(0xea5524eb, 0x4a5fb66a, true));
					}
					else if (HasWord_004D5E30(words, count, 0x1402))
					{
						meter = 0x14416217;
						cFloatValue_004D5E30 first, second;
						first.value = 0.0f;
						second.value = 0.0f;
						DAT_00b43d9c_004D5E30->GetFirst(hoveredOccupant, &first);
						DAT_00b43d9c_004D5E30->GetSecond(hoveredOccupant, &second);
						meterValue = 0.0f;
						if (second > DAT_00b21854_004D5E30)
						{
							if ((meterValue = second.value / first.value) > 1.0f)
								meterValue = 1.0f;
						}
					}
				}
				else if (HasWord_004D5E30(words, count, 0x1501))
				{
					title.Assign(name);
					icon = 0x14416207;
					meter = 0x14416212;
					float rate = DAT_00b43d98_004D5E30->GetRate().value;
					uint32_t cases = DAT_00b43d98_004D5E30->GetCases(hoveredOccupant);
					meterValue = Fraction_004D5E30((uint32_t)((float)cases * rate), cases);
				}
				else if (HasWord_004D5E30(words, count, 0x1500))
				{
					title.Assign(name);
					icon = 0x14416207;
					meter = 0x14416212;
					meterValue = DAT_00b43d98_004D5E30->GetCoverage(hoveredOccupant).value;
				}
				else if (HasWord_004D5E30(words, count, 0x1502))
				{
					title.Assign(name);
					icon = 0x14416203;
					meter = 0x14416211;
					meterValue = DAT_00b43d78_004D5E30->GetCoverage(hoveredOccupant).value;
				}
				else if (HasWord_004D5E30(words, count, 0x1503) || HasWord_004D5E30(words, count, 0x1504))
				{
					title.Assign(name);
					meter = 0x14416210;
					icon = 0x14416201;
					cSC4ResidentialInfo_004D5E30 info;
					if (DAT_00b43da4_004D5E30->GetInfo68(hoveredOccupant, &info))
						meterValue = info.meterValue;
				}
				else if (HasWord_004D5E30(words, count, 0x1505) || HasWord_004D5E30(words, count, 0x1506))
				{
					title.Assign(name);
					icon = 0x14416201;
					meter = 0x14416210;
					cSC4ResidentialInfo_004D5E30 info;
					if (DAT_00b43da4_004D5E30->GetInfo68(hoveredOccupant, &info))
						meterValue = info.meterValue;
				}
				else if (HasWord_004D5E30(words, count, 0x1507))
				{
					title.Assign(name);
					icon = 0x14416201;
					meter = 0x14416216;
					cSC4ResidentialInfo_004D5E30 info;
					if (DAT_00b43da4_004D5E30->GetInfo6C(hoveredOccupant, &info))
						meterValue = info.meterValue;
				}
				else if (HasWord_004D5E30(words, count, 0x150a))
				{
					title.Assign(name);
					icon = 0x1441620c;
				}
				else if (HasWord_004D5E30(words, count, 0x150b))
				{
					title.Assign(name);
					icon = 0x1441620c;
				}
				else if (HasWord_004D5E30(words, count, 0x1006))
				{
					title.Assign(name);
					icon = 0x14416204;
				}
				else
				{
					title.Assign(name);
					icon = 0x14416200;
				}
			}
			variant->Release();
		}
		AppendTopHeadlines_004D5E30(hoveredOccupant, text);
	}
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
