// NM 004599E0 (and 004593B0 in the same file): code bytes identical with gCellsPerUnit as a TU-static float (static float gCellsPerUnit = 0.0625f; header static, one copy per TU; no-alias lets the next fld hoist above the int store). check.py says UNPLACED: non-COMDAT .data static (tool limitation). Before: 4-6 diff lines; after: 0 (UNPLACED).
//@@block 00459F30
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4City_00a87590_VT_00459F30 {        // vtable 00a87590, 25 slots (OpenSC4 ABI tables)
    virtual int slot0_00459F30(int, int);   // +0x0
    virtual int slot1_00459F30();   // +0x4
    virtual int slot2_00459F30();   // +0x8
    virtual int slot3_00459F30(int);   // +0xc
    virtual int GetPropertyList_00459F30(int);   // +0x10
    virtual int GetProperty_00459F30(int, int, int);   // +0x14
    virtual int GetProperty_6_00459F30(int, int, int);   // +0x18
    virtual int GetProperty_7_00459F30(int, int);   // +0x1c
    virtual int GetProperty_8_00459F30(int, int);   // +0x20
    virtual int GetProperty_9_00459F30(int);   // +0x24
    virtual int AddProperty_00459F30(int, int, int, int);   // +0x28
    virtual int AddProperty_11_00459F30(int, int, int);   // +0x2c
    virtual int AddProperty_12_00459F30(int, int, int);   // +0x30
    virtual int AddProperty_13_00459F30(int, int, int);   // +0x34
    virtual int AddProperty_14_00459F30(int, int, int);   // +0x38
    virtual int AddProperty_15_00459F30(int, int);   // +0x3c
    virtual int CopyAddProperty_00459F30(int, int);   // +0x40
    virtual int RemoveProperty_00459F30(int, int);   // +0x44
    virtual int RemoveAllProperties_00459F30(int);   // +0x48
    virtual int EnumProperties_00459F30(int, int, int);   // +0x4c
    virtual int EnumProperties_20_00459F30(int, int);   // +0x50
    virtual int CompactProperties_00459F30();   // +0x54
    virtual int slot22_00459F30(int);   // +0x58
    virtual int slot23_00459F30(int);   // +0x5c
    virtual int slot24_00459F30(int);   // +0x60
};
struct cSC4City_00a875f4_VT_00459F30 {        // vtable 00a875f4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00459F30(int, int);   // +0x0
    virtual int slot1_00459F30();   // +0x4
    virtual int slot2_00459F30();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4City_00a87620_VT_00459F30 {        // vtable 00a87620, 110 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h___00459F30();   // +0x14
    virtual int SetCitySerialNumber_00459F30(int);   // +0x18
    virtual int GetNewOccupantSerialNumber_00459F30();   // +0x1c
    virtual int GetOriginalLanguageAndCountry_00459F30(int, int);   // +0x20
    virtual int GetLastLanguageAndCountry_00459F30(int, int);   // +0x24
    virtual int GetCitySaveFilePath_00459F30();   // +0x28
    virtual int SetCitySaveFilePath_00459F30();   // +0x2c
    virtual int GetCityName_00459F30(int);   // +0x30
    virtual int SetCityName_00459F30(int);   // +0x34
    virtual int GetCityNameChanged_00459F30();   // +0x38
    virtual int SetCityNameChanged_00459F30(int);   // +0x3c
    virtual int GetMayorName_00459F30(int);   // +0x40
    virtual int SetMayorName_00459F30(int);   // +0x44
    virtual int GetCityDescription_00459F30(int);   // +0x48
    virtual int SetCityDescription_00459F30(int);   // +0x4c
    virtual int GetCongestionMap__folded_getter__ecx_48h___00459F30();   // +0x50
    virtual int SetBirthDate_00459F30(int);   // +0x54
    virtual int GetEstablished_00459F30();   // +0x58
    virtual int SetEstablished_00459F30(int);   // +0x5c
    virtual int GetEngine_00459F30();   // +0x60
    virtual int SetDifficultyLevel_00459F30(int);   // +0x64
    virtual int GetWorldPosition_00459F30(int, int);   // +0x68
    virtual int SetWorldPosition_00459F30(int, int);   // +0x6c
    virtual int GetWorldBaseElevation_00459F30();   // +0x70
    virtual int SetWorldBaseElevation_00459F30(int);   // +0x74
    virtual int GetWorldHemisphere_00459F30();   // +0x78
    virtual int GetDemolitionUtility_00459F30();   // +0x7c
    virtual int GetWaterExported_00459F30();   // +0x80
    virtual int GetLotManager_00459F30();   // +0x84
    virtual int GetOccupantManager_00459F30();   // +0x88
    virtual int GetPropManager_00459F30();   // +0x8c
    virtual int GetZoneManager_00459F30();   // +0x90
    virtual int GetHitTestResultData_00459F30();   // +0x94
    virtual int GetNetworkManager_00459F30();   // +0x98
    virtual int GetDispatchManager_00459F30();   // +0x9c
    virtual int GetTrafficNetwork_00459F30();   // +0xa0
    virtual int GetPropDeveloper_00459F30();   // +0xa4
    virtual int GetNetworkLotManager_00459F30();   // +0xa8
    virtual int GetVehicleManager_00459F30();   // +0xac
    virtual int GetPedestrianManager_00459F30();   // +0xb0
    virtual int GetAircraftManager_00459F30();   // +0xb4
    virtual int GetWatercraftManager_00459F30();   // +0xb8
    virtual int GetAutomataControllerManager_00459F30();   // +0xbc
    virtual int GetAutomataScriptSystem_00459F30();   // +0xc0
    virtual int GetCitySituationManager_00459F30();   // +0xc4
    virtual int GetSimulator_00459F30();   // +0xc8
    virtual int GetAuraSimulator_00459F30();   // +0xcc
    virtual int GetBudgetSimulator_00459F30();   // +0xd0
    virtual int GetBuildingDevelopmentSimulator_00459F30();   // +0xd4
    virtual int GetCommercialSimulator_00459F30();   // +0xd8
    virtual int GetCrimeSimulator_00459F30();   // +0xdc
    virtual int GetDemandSimulator_00459F30();   // +0xe0
    virtual int GetNumPipes_00459F30();   // +0xe4
    virtual int GetNumDistressedPipes_00459F30();   // +0xe8
    virtual int GetFloraSimulator_00459F30();   // +0xec
    virtual int GetProjectionType_00459F30();   // +0xf0
    virtual int GetLandValueSimulator_00459F30();   // +0xf4
    virtual int GetNeighborsSimulator_00459F30();   // +0xf8
    virtual int GetNumWateredBuildings_00459F30();   // +0xfc
    virtual int GetPlumbingSimulator_00459F30();   // +0x100
    virtual int GetPoliceSimulator_00459F30();   // +0x104
    virtual int GetPollutionSimulator_00459F30();   // +0x108
    virtual int GetPowerSimulator_00459F30();   // +0x10c
    virtual int GetResidentialSimulator_00459F30();   // +0x110
    virtual int GetTrafficSimulator_00459F30();   // +0x114
    virtual int GetWeatherSimulator_00459F30();   // +0x118
    virtual int GetMySimAgentSimulator_00459F30();   // +0x11c
    virtual int GetDisasterLayer_00459F30();   // +0x120
    virtual int GetCivicBuildingSimulator_00459F30();   // +0x124
    virtual int GetParkManager_00459F30();   // +0x128
    virtual int GetZoneDeveloper_00459F30();   // +0x12c
    virtual int GetSeaportDeveloper_00459F30();   // +0x130
    virtual int GetAirportDeveloper_00459F30();   // +0x134
    virtual int GetLandfillDeveloper_00459F30();   // +0x138
    virtual int GetTotalGarbageUncollected_00459F30();   // +0x13c
    virtual int GetTractDeveloper_00459F30();   // +0x140
    virtual int GetAdvisorSystem_00459F30();   // +0x144
    virtual int GetTutorialSystem_00459F30();   // +0x148
    virtual int GetSurfaceWater_00459F30();   // +0x14c
    virtual int GetTerrain_00459F30();   // +0x150
    virtual int GetLayerId_00459F30();   // +0x154
    virtual int Get24HourClock_00459F30();   // +0x158
    virtual int GetCitySizeType_00459F30();   // +0x15c
    virtual int SetSize(int, int);   // +0x160
    virtual int SizeX_00459F30();   // +0x164
    virtual int SizeZ_00459F30();   // +0x168
    virtual int CellWidthX_00459F30();   // +0x16c
    virtual int CellWidthZ_00459F30();   // +0x170
    virtual int GetLightingManager_00459F30();   // +0x174
    virtual int GetDrawContext_00459F30();   // +0x178
    virtual int PositionToCell_00459F30(int, int, int, int);   // +0x17c
    virtual int CellCornerToPosition_00459F30(int, int, int, int);   // +0x180
    virtual int CellCenterToPosition_00459F30(int, int, int, int);   // +0x184
    virtual int LocationIsInBounds_00459F30(int, int);   // +0x188
    virtual int CellIsInBounds_00459F30(int, int);   // +0x18c
    virtual int CellCornerIsInBounds_00459F30(int, int);   // +0x190
    virtual int ToggleSimulationMode_00459F30();   // +0x194
    virtual int IsInCityTimeSimulationMode_00459F30();   // +0x198
    virtual int EnableSave_00459F30();   // +0x19c
    virtual int DisableSave_00459F30();   // +0x1a0
    virtual int IsSaveDisabled_00459F30();   // +0x1a4
    virtual int UIIncreaseLockCount_00459F30();   // +0x1a8
    virtual int UIDecreaseLockCount_00459F30();   // +0x1ac
    virtual int UIGetLockCount_00459F30();   // +0x1b0
    virtual int SaveObliterated_00459F30(int);   // +0x1b4
};
struct cIGZMessageTarget2_VT_00459F30 {        // interface, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoMessage_cIGZMessage2___00459F30(int);   // +0xc
    virtual int slot4_00459F30();   // +0x10
    virtual int slot5_00459F30();   // +0x14
    virtual int slot6_00459F30();   // +0x18
    virtual int slot7_00459F30(int, int, int, int, int);   // +0x1c
};
// ---- end generated types ----
// near misses for cSC4City_00459F30 (see w26_city1.cpp for the class)
#include <algorithm>
#include <string>
#include <list>
#include <string.h>
#include <vector>
#include "gzcom.h"
#include "cRZUnknown.h"
#include "cRZAutoRefCount.h"
class __declspec(novtable) cIGZUnknownNV
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};

class __declspec(novtable) cIGZString : public cIGZUnknownNV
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


// --- cRZString (work/w2_rzstring_v5.h)
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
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


class cIGZMessage2_00459F30;
class cRZMessage2Standard_00459F30 : public cIGZUnknown
{
public:
	cRZMessage2Standard_00459F30();                    // 0x009134D6
	static void *operator new(unsigned int size);   // 0x009133DA
	char pad[0x2c - 4];
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Create(uint32_t iid, void **outPtr) const;
	virtual uint32_t GetType_00459F30() const;
	virtual void SetType_00459F30(uint32_t type);                 // +0x14
	virtual bool OpEq_00459F30(const cRZMessage2Standard_00459F30 &other) const;
	virtual bool OpLess_00459F30(const cRZMessage2Standard_00459F30 &other) const;
	virtual bool GetHasData1_00459F30() const;
	virtual uint32_t GetData1_00459F30() const;
	virtual void *GetVoid1_00459F30() const;
	virtual void SetData1_00459F30(uint32_t data);                // +0x2C
	virtual void SetVoid1_00459F30(void *data);
	virtual bool GetHasData2_00459F30() const;
	virtual uint32_t GetData2_00459F30() const;
	virtual void *GetVoid2_00459F30() const;
	virtual void SetData2_00459F30(uint32_t data);                // +0x40
	virtual void SetVoid2_00459F30(void *data);
	virtual bool GetHasData3_00459F30() const;
	virtual uint32_t GetData3_00459F30() const;
	virtual void *GetVoid3_00459F30() const;
	virtual void SetData3_00459F30(uint32_t data);                // +0x54
	virtual void SetVoid3_00459F30(void *data);
	virtual bool GetHasData4_00459F30() const;
	virtual uint32_t GetData4_00459F30() const;
	virtual void *GetVoid4_00459F30() const;
	virtual void SetData4_00459F30(uint32_t data);
	virtual void SetVoid4_00459F30(void *data);
	virtual bool GetHasString_00459F30() const;
	virtual bool GetString_00459F30(uint32_t iid, void **outPtr);
	virtual void SetString_00459F30(cIGZString *str);
	virtual bool GetHasIGZUnknown_00459F30() const;
	virtual cIGZUnknown *GetIGZUnknown_00459F30();
	virtual void SetIGZUnknown_00459F30(cIGZUnknown *unknown);    // +0x84
};
class cIGZMessageServer2_00459F30 : public cIGZUnknown
{
public:
	virtual bool MessageSend_00459F30(cRZMessage2Standard_00459F30 *msg) = 0;
	virtual bool MessagePost_00459F30(cRZMessage2Standard_00459F30 *msg, bool pushFront) = 0;
	virtual bool AddNotification_00459F30(cIGZUnknown *target, uint32_t msgType) = 0;
	virtual bool RemoveNotification_00459F30(cIGZUnknown *target, uint32_t msgType) = 0;
	virtual void GeneralMessagePostToTarget_00459F30(cRZMessage2Standard_00459F30 *msg, cIGZUnknown *target) = 0;
};
extern cIGZMessageServer2_00459F30 *gMessageServer_00459F30;   // 0x00B43CCC
// the first message server (0xB43CC8): slots 9 and 10 used by the pumps
class cIGZMessageServer1_00459F30 : public cIGZUnknown
{
public:
	virtual void S3(); virtual void S4(); virtual void S5_00459F30(); virtual void S6_00459F30(); virtual void S7_00459F30(); virtual void S8();
	virtual void Process(int arg);   // +0x24
	virtual int HasMessages_00459F30();      // +0x28
};
extern cIGZMessageServer1_00459F30 *gMessageServer1_00459F30;   // 0x00B43CC8

class cIGZFramework : public cIGZUnknown
{
public:
	virtual bool AddSystemService(class cIGZSystemService *s) = 0;
	virtual bool RemoveSystemService_00459F30(class cIGZSystemService *s) = 0;
	virtual bool GetSystemService(uint32_t srvid, uint32_t riid, void **ppService) = 0;
};
cIGZFramework *RZGetFramework();  // 0x008793EC

class cRZTimer_00459F30
{
public:
	cRZTimer_00459F30(int mode);
	~cRZTimer_00459F30();
	void Restart_00459F30();
	uint32_t GetElapsedTime_00459F30();
	void Sub_00459F30(uint32_t a, uint32_t b);   // 0x0089045A (name unknown)
	void Stop_00459F30();    // 0x008905F0
	void Reset();   // 0x0088FF0A
private:
	uint32_t data[6];
};
class cSpinTimer : public cRZTimer_00459F30
{
public:
	cSpinTimer(int mode);   // 0x0088FEDF
	~cSpinTimer();          // 0x00A6D837
	void Start();           // 0x0089058F
};
class cRZThread_00459F30 { public: static void SleepCurrentThread_00459F30(uint32_t microseconds); };

// service pointer (game-code copy; its destructor is out of line)
template <class T, uint32_t iid, uint32_t srvid>
class cRZSysServPtrGame
{
public:
	cRZSysServPtrGame()
	{
		srv = 0;
		if (cIGZFramework *fw = RZGetFramework())
			fw->GetSystemService(srvid, iid, (void **)&srv);
	}
	~cRZSysServPtrGame();
	operator T*() const { return srv; }
	T *operator->() const { return srv; }
protected:
	T *srv;
};
typedef cRZSysServPtrGame<cIGZMessageServer2_00459F30, 0x652294C7, 0x04FA845B> cMessageServer2Ptr_00459F30;
class cGlobalCA8_00459F30 : public cIGZUnknown { public: virtual void S3(); virtual void S4(); virtual void S5_00459F30(); virtual void S6_00459F30(); virtual void S7_00459F30(); virtual void S8(); virtual void S9_00459F30(); virtual void S10_00459F30(); virtual void S11_00459F30(); virtual void S12(); virtual void S13_00459F30(); virtual void S14_00459F30(); virtual void S15_00459F30(); virtual void S16(); virtual void S17_00459F30(); virtual void S18(); virtual void S19(); virtual void S20(); virtual void S21(); virtual void S22(); virtual void S23(); virtual void S24(); virtual void S25(); virtual void S26(); virtual void S27(); virtual void S28(); virtual void S29(); virtual void S30_00459F30(); virtual void S31_00459F30(); virtual void S32(); virtual void S33(); virtual void S34(); virtual void S35(); virtual void S36(); virtual void S37_00459F30(); virtual void S38(); virtual void S39_00459F30(); virtual void S40(); virtual void S41_00459F30(); virtual void S42();  virtual void Slot43_00459F30(); };
extern cGlobalCA8_00459F30 *gGlobalCA8_00459F30;   // 0x00B43CA8
class cIGZIStream_00459F30;
class cIGZOStream_00459F30;

class cIGZCOM : public cIGZUnknown
{
public:
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **outPtr) = 0;
};
cIGZCOM *GZCOM();

class cIGZOStream_00459F30 : public cIGZUnknown
{
public:
	virtual void Flush() = 0;
	virtual bool SetSint8_00459F30(int8_t value) = 0;
	virtual bool SetUint8_00459F30(uint8_t value) = 0;
	virtual bool SetSint16_00459F30(int16_t value) = 0;
	virtual bool SetUint16_00459F30(uint16_t value) = 0;
	virtual bool SetSint32_00459F30(int32_t value) = 0;
	virtual bool SetUint32_00459F30(uint32_t value) = 0;
	virtual bool SetSint64_00459F30(int64_t value) = 0;
	virtual bool SetUint64_00459F30(uint64_t value) = 0;
	virtual bool SetFloat32_00459F30(float value) = 0;
	virtual bool SetFloat64_00459F30(double value) = 0;
	virtual bool SetRZCharStr_00459F30(const char *str) = 0;
	virtual bool SetGZStr_00459F30(const cIGZString &str) = 0;
	virtual bool SetGZSerializable_00459F30(const cIGZUnknown &data) = 0;
	virtual bool SetVoid_00459F30(const void *buffer, uint32_t size) = 0;
	virtual bool GetError() = 0;
};

class cIGZIStream_00459F30 : public cIGZUnknown
{
public:
	virtual bool Skip(uint32_t n) = 0;
	virtual bool GetSint8_00459F30(int8_t &v) = 0;
	virtual bool GetUint8_00459F30(uint8_t &v) = 0;
	virtual bool GetSint16_00459F30(int16_t &v) = 0;
	virtual bool GetUint16_00459F30(uint16_t &v) = 0;
	virtual bool GetSint32_00459F30(int32_t &v) = 0;
	virtual bool GetUint32_00459F30(uint32_t &v) = 0;
	virtual bool GetSint64_00459F30(int64_t &v) = 0;
	virtual bool GetUint64_00459F30(uint64_t &v) = 0;
	virtual bool GetFloat32_00459F30(float &v) = 0;
	virtual bool GetFloat64_00459F30(double &v) = 0;
	virtual bool GetRZCharStr_00459F30(char *p, uint32_t max) = 0;
	virtual bool GetGZStr_00459F30(cIGZString &s) = 0;
	virtual bool GetGZSerializable_00459F30(cIGZUnknown &s) = 0;
	virtual bool GetVoid_00459F30(void *p, uint32_t size) = 0;
	virtual bool GetError() = 0;
};

class cIGZSerializable_00459F30 : public cIGZUnknown
{
public:
	virtual bool Write(cIGZOStream_00459F30 &out) = 0;
	virtual bool Read(cIGZIStream_00459F30 &in) = 0;
	virtual uint32_t GetGZCLSID() = 0;
};

struct RetainedRecordData_00459F30 { uint32_t type, group, instance; std::vector<char> data; };
static float gCellsPerUnit = 0.0625f;
class cIGZMessageTarget2_00459F30 : public cIGZUnknown { public: virtual bool DoMessage(cIGZMessage2_00459F30 *msg) = 0; };
class cGZPersistResource_00459F30   // framework base (+0xC, vtable 0xA87590); 0x14 bytes
{
public:
	cGZPersistResource_00459F30();   // 0x005FF100
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void S3();
	virtual void S4();
	virtual void S5_00459F30();
	virtual void S6_00459F30();
	virtual void S7_00459F30();
	virtual void S8();
	virtual void S9_00459F30();
	virtual void S10_00459F30();
	virtual void S11_00459F30();
	virtual void S12();
	virtual void S13_00459F30();
	virtual void S14_00459F30();
	virtual void S15_00459F30();
	virtual void S16();
	virtual void S17_00459F30();
	virtual void S18();
	virtual void S19();
	virtual void S20();
	virtual void S21();
	virtual ~cGZPersistResource_00459F30();
	virtual bool Write(cIGZOStream_00459F30 &s);
	virtual bool Read(cIGZIStream_00459F30 &s);
	uint32_t pad[4];
};

class cISC4City_00459F30 : public cIGZUnknown
{
public:
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual uint32_t GetCitySerialNumber_00459F30() const = 0;
	virtual void SetCitySerialNumber_00459F30(uint32_t dwSerial) = 0;
	virtual uint32_t GetNewOccupantSerialNumber_00459F30() = 0;
	virtual bool GetOriginalLanguageAndCountry_00459F30(uint32_t& dwLanguage, uint32_t& dwCountry) const = 0;
	virtual bool GetLastLanguageAndCountry_00459F30(uint32_t& dwLanguage, uint32_t& dwCountry) = 0;
	virtual void GetCitySaveFilePath_00459F30(cIGZString& szPath) const = 0;
	virtual void SetCitySaveFilePath_00459F30(const cIGZString & szPath) = 0;
	virtual void GetCityName_00459F30(cIGZString& szName) const = 0;
	virtual void SetCityName_00459F30(const cIGZString & szName) = 0;
	virtual bool GetCityNameChanged_00459F30() const = 0;
	virtual void SetCityNameChanged_00459F30(bool bToggle) = 0;
	virtual void GetMayorName_00459F30(cIGZString& szName) const = 0;
	virtual void SetMayorName_00459F30(const cIGZString & szName) = 0;
	virtual void GetCityDescription_00459F30(cIGZString& szDescription) const = 0;
	virtual void SetCityDescription_00459F30(const cIGZString & szDescription) = 0;
	virtual uint32_t GetBirthDate_00459F30() const = 0;
	virtual void SetBirthDate_00459F30(uint32_t dwDate) = 0;
	virtual bool GetEstablished_00459F30() const = 0;
	virtual void SetEstablished_00459F30(bool bEstablished) = 0;
	virtual int GetDifficultyLevel_00459F30() const = 0;
	virtual void SetDifficultyLevel_00459F30(int dwLevel) = 0;
	virtual void GetWorldPosition_00459F30(float& fLongitude, float& fLatitude) = 0;
	virtual void SetWorldPosition_00459F30(float fLongitude, float fLatitude) = 0;
	virtual float GetWorldBaseElevation_00459F30() = 0;
	virtual void SetWorldBaseElevation_00459F30(float fElevation) = 0;
	virtual int GetWorldHemisphere_00459F30() = 0;
	virtual void * GetDemolitionUtility_00459F30() const = 0;
	virtual void * GetHistoryWarehouse_00459F30() const = 0;
	virtual void * GetLotManager_00459F30() const = 0;
	virtual void * GetOccupantManager_00459F30() const = 0;
	virtual void * GetPropManager_00459F30() const = 0;
	virtual void * GetZoneManager_00459F30() const = 0;
	virtual void * GetLotConfigurationManager_00459F30() const = 0;
	virtual void * GetNetworkManager_00459F30() const = 0;
	virtual void * GetDispatchManager_00459F30() const = 0;
	virtual void * GetTrafficNetwork_00459F30() const = 0;
	virtual void * GetPropDeveloper_00459F30() const = 0;
	virtual void * GetNetworkLotManager_00459F30() const = 0;
	virtual void * GetVehicleManager_00459F30() const = 0;
	virtual void * GetPedestrianManager_00459F30() const = 0;
	virtual void * GetAircraftManager_00459F30() const = 0;
	virtual void * GetWatercraftManager_00459F30() const = 0;
	virtual void * GetAutomataControllerManager_00459F30() const = 0;
	virtual void * GetAutomataScriptSystem_00459F30() const = 0;
	virtual void * GetCitySituationManager_00459F30() const = 0;
	virtual void * GetSimulator_00459F30() const = 0;
	virtual void * GetAuraSimulator_00459F30() const = 0;
	virtual void * GetBudgetSimulator_00459F30() const = 0;
	virtual void * GetBuildingDevelopmentSimulator_00459F30() const = 0;
	virtual void * GetCommercialSimulator_00459F30() const = 0;
	virtual void * GetCrimeSimulator_00459F30() const = 0;
	virtual void * GetDemandSimulator_00459F30() const = 0;
	virtual void * GetFireProtectionSimulator_00459F30() const = 0;
	virtual void * GetFlammabilitySimulator_00459F30() const = 0;
	virtual void * GetFloraSimulator_00459F30() const = 0;
	virtual void * GetIndustrialSimulator_00459F30() const = 0;
	virtual void * GetLandValueSimulator_00459F30() const = 0;
	virtual void * GetNeighborsSimulator_00459F30() const = 0;
	virtual void * GetOrdinanceSimulator_00459F30() const = 0;
	virtual void * GetPlumbingSimulator_00459F30() const = 0;
	virtual void * GetPoliceSimulator_00459F30() const = 0;
	virtual void * GetPollutionSimulator_00459F30() const = 0;
	virtual void * GetPowerSimulator_00459F30() const = 0;
	virtual void * GetResidentialSimulator_00459F30() const = 0;
	virtual void * GetTrafficSimulator_00459F30() const = 0;
	virtual void * GetWeatherSimulator_00459F30() const = 0;
	virtual void * GetMySimAgentSimulator_00459F30() const = 0;
	virtual void * GetDisasterLayer_00459F30() const = 0;
	virtual void * GetCivicBuildingSimulator_00459F30() const = 0;
	virtual void * GetParkManager_00459F30() const = 0;
	virtual void * GetZoneDeveloper_00459F30() const = 0;
	virtual void * GetSeaportDeveloper_00459F30() const = 0;
	virtual void * GetAirportDeveloper_00459F30() const = 0;
	virtual void * GetLandfillDeveloper_00459F30() const = 0;
	virtual void * GetLotDeveloper_00459F30() const = 0;
	virtual void * GetTractDeveloper_00459F30() const = 0;
	virtual void * GetAdvisorSystem_00459F30() const = 0;
	virtual void * GetTutorialSystem_00459F30() const = 0;
	virtual void * GetSurfaceWater_00459F30() const = 0;
	virtual void * GetTerrain_00459F30() const = 0;
	virtual void * GetEffectsManager_00459F30() const = 0;
	virtual void * Get24HourClock_00459F30() const = 0;
	virtual int GetCitySizeType_00459F30() const = 0;
	virtual bool SetSize(float fX, float fZ) = 0;
	virtual float SizeX_00459F30() const = 0;
	virtual float SizeZ_00459F30() const = 0;
	virtual float CellWidthX_00459F30() const = 0;
	virtual float CellWidthZ_00459F30() const = 0;
	virtual uint32_t CellCountX_00459F30() const = 0;
	virtual uint32_t CellCountZ_00459F30() const = 0;
	virtual void PositionToCell_00459F30(float fX, float fZ, int& cX, int& cZ) const = 0;
	virtual void CellCornerToPosition_00459F30(int cX, int cZ, float& fX, float& fZ) const = 0;
	virtual void CellCenterToPosition_00459F30(int cX, int cZ, float& fX, float& fZ) const = 0;
	virtual int LocationIsInBounds_00459F30(float fX, float fZ) const = 0;
	virtual int CellIsInBounds_00459F30(int cX, int cZ) const = 0;
	virtual int CellCornerIsInBounds_00459F30(int cX, int cZ) const = 0;
	virtual void ToggleSimulationMode_00459F30() = 0;
	virtual bool IsInCityTimeSimulationMode_00459F30() = 0;
	virtual void EnableSave_00459F30() = 0;
	virtual void DisableSave_00459F30() = 0;
	virtual bool IsSaveDisabled_00459F30() = 0;
	virtual void UIIncreaseLockCount_00459F30() = 0;
	virtual void UIDecreaseLockCount_00459F30() = 0;
	virtual int32_t UIGetLockCount_00459F30() = 0;
	virtual bool SaveObliterated_00459F30(void * pSegment) = 0;
};


#define AT(T, off) (*(T *)((char *)this + (off)))
extern const float gFloatMin_00459F30;   // 0xA81054
// gCellsPerUnit 0xB07F28: static in a header (one copy per TU)

class cSC4City_00459F30 : public cISC4City_00459F30, public cIGZMessageTarget2_00459F30, public cIGZSerializable_00459F30, public cGZPersistResource_00459F30
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t GetGZCLSID();
	virtual bool Write(cIGZOStream_00459F30 &s);
	virtual bool Read(cIGZIStream_00459F30 &s);
	virtual bool DoMessage(cIGZMessage2_00459F30 *msg);
	virtual uint32_t Release();
	virtual bool Init();
	virtual bool Shutdown();
	virtual uint32_t GetCitySerialNumber_00459F30() const;
	virtual void SetCitySerialNumber_00459F30(uint32_t dwSerial);
	virtual uint32_t GetNewOccupantSerialNumber_00459F30();
	virtual bool GetOriginalLanguageAndCountry_00459F30(uint32_t& dwLanguage, uint32_t& dwCountry) const;
	virtual bool GetLastLanguageAndCountry_00459F30(uint32_t& dwLanguage, uint32_t& dwCountry);
	virtual void GetCitySaveFilePath_00459F30(cIGZString& szPath) const;
	virtual void SetCitySaveFilePath_00459F30(const cIGZString & szPath);
	virtual void GetCityName_00459F30(cIGZString& szName) const;
	virtual void SetCityName_00459F30(const cIGZString & szName);
	virtual bool GetCityNameChanged_00459F30() const;
	virtual void SetCityNameChanged_00459F30(bool bToggle);
	virtual void GetMayorName_00459F30(cIGZString& szName) const;
	virtual void SetMayorName_00459F30(const cIGZString & szName);
	virtual void GetCityDescription_00459F30(cIGZString& szDescription) const;
	virtual void SetCityDescription_00459F30(const cIGZString & szDescription);
	virtual uint32_t GetBirthDate_00459F30() const;
	virtual void SetBirthDate_00459F30(uint32_t dwDate);
	virtual bool GetEstablished_00459F30() const;
	virtual void SetEstablished_00459F30(bool bEstablished);
	virtual int GetDifficultyLevel_00459F30() const;
	virtual void SetDifficultyLevel_00459F30(int dwLevel);
	virtual void GetWorldPosition_00459F30(float& fLongitude, float& fLatitude);
	virtual void SetWorldPosition_00459F30(float fLongitude, float fLatitude);
	virtual float GetWorldBaseElevation_00459F30();
	virtual void SetWorldBaseElevation_00459F30(float fElevation);
	virtual int GetWorldHemisphere_00459F30();
	virtual void * GetDemolitionUtility_00459F30() const;
	virtual void * GetHistoryWarehouse_00459F30() const;
	virtual void * GetLotManager_00459F30() const;
	virtual void * GetOccupantManager_00459F30() const;
	virtual void * GetPropManager_00459F30() const;
	virtual void * GetZoneManager_00459F30() const;
	virtual void * GetLotConfigurationManager_00459F30() const;
	virtual void * GetNetworkManager_00459F30() const;
	virtual void * GetDispatchManager_00459F30() const;
	virtual void * GetTrafficNetwork_00459F30() const;
	virtual void * GetPropDeveloper_00459F30() const;
	virtual void * GetNetworkLotManager_00459F30() const;
	virtual void * GetVehicleManager_00459F30() const;
	virtual void * GetPedestrianManager_00459F30() const;
	virtual void * GetAircraftManager_00459F30() const;
	virtual void * GetWatercraftManager_00459F30() const;
	virtual void * GetAutomataControllerManager_00459F30() const;
	virtual void * GetAutomataScriptSystem_00459F30() const;
	virtual void * GetCitySituationManager_00459F30() const;
	virtual void * GetSimulator_00459F30() const;
	virtual void * GetAuraSimulator_00459F30() const;
	virtual void * GetBudgetSimulator_00459F30() const;
	virtual void * GetBuildingDevelopmentSimulator_00459F30() const;
	virtual void * GetCommercialSimulator_00459F30() const;
	virtual void * GetCrimeSimulator_00459F30() const;
	virtual void * GetDemandSimulator_00459F30() const;
	virtual void * GetFireProtectionSimulator_00459F30() const;
	virtual void * GetFlammabilitySimulator_00459F30() const;
	virtual void * GetFloraSimulator_00459F30() const;
	virtual void * GetIndustrialSimulator_00459F30() const;
	virtual void * GetLandValueSimulator_00459F30() const;
	virtual void * GetNeighborsSimulator_00459F30() const;
	virtual void * GetOrdinanceSimulator_00459F30() const;
	virtual void * GetPlumbingSimulator_00459F30() const;
	virtual void * GetPoliceSimulator_00459F30() const;
	virtual void * GetPollutionSimulator_00459F30() const;
	virtual void * GetPowerSimulator_00459F30() const;
	virtual void * GetResidentialSimulator_00459F30() const;
	virtual void * GetTrafficSimulator_00459F30() const;
	virtual void * GetWeatherSimulator_00459F30() const;
	virtual void * GetMySimAgentSimulator_00459F30() const;
	virtual void * GetDisasterLayer_00459F30() const;
	virtual void * GetCivicBuildingSimulator_00459F30() const;
	virtual void * GetParkManager_00459F30() const;
	virtual void * GetZoneDeveloper_00459F30() const;
	virtual void * GetSeaportDeveloper_00459F30() const;
	virtual void * GetAirportDeveloper_00459F30() const;
	virtual void * GetLandfillDeveloper_00459F30() const;
	virtual void * GetLotDeveloper_00459F30() const;
	virtual void * GetTractDeveloper_00459F30() const;
	virtual void * GetAdvisorSystem_00459F30() const;
	virtual void * GetTutorialSystem_00459F30() const;
	virtual void * GetSurfaceWater_00459F30() const;
	virtual void * GetTerrain_00459F30() const;
	virtual void * GetEffectsManager_00459F30() const;
	virtual void * Get24HourClock_00459F30() const;
	virtual int GetCitySizeType_00459F30() const;
	virtual bool SetSize(float fX, float fZ);
	virtual float SizeX_00459F30() const;
	virtual float SizeZ_00459F30() const;
	virtual float CellWidthX_00459F30() const;
	virtual float CellWidthZ_00459F30() const;
	virtual uint32_t CellCountX_00459F30() const;
	virtual uint32_t CellCountZ_00459F30() const;
	virtual void PositionToCell_00459F30(float fX, float fZ, int& cX, int& cZ) const;
	virtual void CellCornerToPosition_00459F30(int cX, int cZ, float& fX, float& fZ) const;
	virtual void CellCenterToPosition_00459F30(int cX, int cZ, float& fX, float& fZ) const;
	virtual int LocationIsInBounds_00459F30(float fX, float fZ) const;
	virtual int CellIsInBounds_00459F30(int cX, int cZ) const;
	virtual int CellCornerIsInBounds_00459F30(int cX, int cZ) const;
	virtual void ToggleSimulationMode_00459F30();
	virtual bool IsInCityTimeSimulationMode_00459F30();
	virtual void EnableSave_00459F30();
	virtual void DisableSave_00459F30();
	virtual bool IsSaveDisabled_00459F30();
	virtual void UIIncreaseLockCount_00459F30();
	virtual void UIDecreaseLockCount_00459F30();
	virtual int32_t UIGetLockCount_00459F30();
	virtual bool SaveObliterated_00459F30(void * pSegment);
	// members (offsets from the object start)
	uint32_t mRefCount_00459F30;          // +0x20
	bool m24_00459F30;                    // +0x24
	bool mEstablished_00459F30;           // +0x25
	int32_t m28_00459F30;                 // +0x28
	bool m2C_00459F30;                    // +0x2C
	bool mCityNameChanged_00459F30;       // +0x2D
	uint32_t m30_00459F30, m34_00459F30, m38_00459F30, m3C_00459F30, m40_00459F30, m44_00459F30, m48_00459F30;
	cRZString mSaveFilePath;     // +0x4C
	cRZString mStr60;            // +0x60
	cRZString mCityName;         // +0x74
	cRZString mStr88;            // +0x88
	cRZString mMayorName;        // +0x9C
	cRZString mStrB0;            // +0xB0
	cRZString mDescription;      // +0xC4
	cRZString mStrD8;            // +0xD8
	float mLongitude_00459F30, mLatitude_00459F30, mElevation_00459F30;   // +0xEC
	uint32_t mSaveDisabled_00459F30, mUILock_00459F30;           // +0xF8
	float mSizeX_00459F30, mSizeZ_00459F30, mCellWidthX_00459F30, mCellWidthZ_00459F30, m110_00459F30, m114_00459F30;   // +0x100
	int32_t mCellCountX_00459F30, mCellCountZ_00459F30;          // +0x118
	uint32_t p120_00459F30, p124_00459F30, p128_00459F30, p12C_00459F30, p130_00459F30, p134_00459F30, p138_00459F30, p13C_00459F30, p140_00459F30, p144_00459F30, p148_00459F30, p14C_00459F30, p150_00459F30, p154_00459F30, p158_00459F30, p15C_00459F30, p160_00459F30, p164_00459F30, p168_00459F30, p16C_00459F30, p170_00459F30, p174_00459F30, p178_00459F30, p17C_00459F30, p180_00459F30, p184_00459F30, p188_00459F30, p18C_00459F30, p190_00459F30, p194_00459F30, p198_00459F30, p19C_00459F30, p1A0_00459F30, p1A4_00459F30, p1A8_00459F30, p1AC_00459F30, p1B0_00459F30, p1B4_00459F30, p1B8_00459F30, p1BC_00459F30, p1C0_00459F30, p1C4_00459F30, p1C8_00459F30, p1CC_00459F30, p1D0_00459F30, p1D4_00459F30, p1D8_00459F30, p1DC_00459F30, p1E0_00459F30, p1E4_00459F30, p1E8_00459F30, p1EC_00459F30, p1F0_00459F30, p1F4_00459F30, p1F8_00459F30, p1FC_00459F30, p200_00459F30;   // +0x120..+0x200
	bool m204_00459F30;
	std::list<RetainedRecordData_00459F30> mRecords;   // +0x208
	cSC4City_00459F30();
	virtual ~cSC4City_00459F30();
	bool WriteRetainedRecords_00459F30(class cISegWrite_00459F30 *seg);
};
uint32_t FUN_005DBD40_00459F30();
void __cdecl FUN_00601C10_00459F30(cSC4City_00459F30 *city);
void __cdecl FUN_00602100_00459F30(cSC4City_00459F30 *city);
class cIService913D7A_00459F30 : public cIGZUnknown
{
public:
	virtual void S3(); virtual void S4(); virtual void S5_00459F30(); virtual void S6_00459F30();
	virtual uint32_t GetValue1();   // +0x1C
	virtual void S8(); virtual void S9_00459F30(); virtual void S10_00459F30(); virtual void S11_00459F30(); virtual void S12(); virtual void S13_00459F30(); virtual void S14_00459F30(); virtual void S15_00459F30(); virtual void S16(); virtual void S17_00459F30(); virtual void S18(); virtual void S19(); virtual void S20(); virtual void S21(); virtual void S22(); virtual void S23(); virtual void S24(); virtual void S25(); virtual void S26(); virtual void S27();
	virtual uint32_t GetValue2();   // +0x70
};
cIService913D7A_00459F30 *RZGetService913D7A_00459F30();   // 0x00913D7A
#pragma code_seg(".text$00459F30")
cSC4City_00459F30::cSC4City_00459F30()
	: mRefCount_00459F30(0), m24_00459F30(false), mEstablished_00459F30(false), m28_00459F30(0), m2C_00459F30(false), mCityNameChanged_00459F30(false),
	  m30_00459F30(0), m34_00459F30(0), m38_00459F30(0), m3C_00459F30(0), m40_00459F30(0), m44_00459F30(0), m48_00459F30(0),
	  mLongitude_00459F30(122.06f), mLatitude_00459F30(37.91f), mElevation_00459F30(46.0f), mSaveDisabled_00459F30(0), mUILock_00459F30(0),
	  mSizeX_00459F30(0), mSizeZ_00459F30(0), mCellWidthX_00459F30(16.0f), mCellWidthZ_00459F30(mCellWidthX_00459F30), m110_00459F30(gCellsPerUnit), m114_00459F30(m110_00459F30),
	  mCellCountX_00459F30(0), mCellCountZ_00459F30(0), p120_00459F30(0), p124_00459F30(0), p128_00459F30(0), p12C_00459F30(0), p130_00459F30(0), p134_00459F30(0), p138_00459F30(0), p13C_00459F30(0), p140_00459F30(0), p144_00459F30(0), p148_00459F30(0), p14C_00459F30(0), p150_00459F30(0), p154_00459F30(0), p158_00459F30(0), p15C_00459F30(0), p160_00459F30(0), p164_00459F30(0), p168_00459F30(0), p16C_00459F30(0), p170_00459F30(0), p174_00459F30(0), p178_00459F30(0), p17C_00459F30(0), p180_00459F30(0), p184_00459F30(0), p188_00459F30(0), p18C_00459F30(0), p190_00459F30(0), p194_00459F30(0), p198_00459F30(0), p19C_00459F30(0), p1A0_00459F30(0), p1A4_00459F30(0), p1A8_00459F30(0), p1AC_00459F30(0), p1B0_00459F30(0), p1B4_00459F30(0), p1B8_00459F30(0), p1BC_00459F30(0), p1C0_00459F30(0), p1C4_00459F30(0), p1C8_00459F30(0), p1CC_00459F30(0), p1D0_00459F30(0), p1D4_00459F30(0), p1D8_00459F30(0), p1DC_00459F30(0), p1E0_00459F30(0), p1E4_00459F30(0), p1E8_00459F30(0), p1EC_00459F30(0), p1F0_00459F30(0), p1F4_00459F30(0), p1F8_00459F30(0), p1FC_00459F30(0), p200_00459F30(0), m204_00459F30(true)
{
	m30_00459F30 = FUN_005DBD40_00459F30();
	m38_00459F30 = RZGetService913D7A_00459F30()->GetValue1();
	m3C_00459F30 = RZGetService913D7A_00459F30()->GetValue2();
	m40_00459F30 = m38_00459F30;
	m44_00459F30 = m3C_00459F30;
	FUN_00601C10_00459F30(this);
}

#pragma code_seg(".text$004593B0")
bool cSC4City_00459F30::SetSize(float fX, float fZ)
{
	if (!AT(bool, 0x24))
	{
		AT(float, 0x100) = fX;
		AT(float, 0x104) = fZ;
		AT(int, 0x118) = (int)(gCellsPerUnit * fX);
		AT(int, 0x11C) = (int)(gCellsPerUnit * fZ);
		return true;
	}
	return false;
}


inline int CellFloor_00459F30(float v)
{
	float t = (v - 0.5f) + 12582912.0f;
	int i = (int)(*(uint32_t *)&t) + (int)0xB4C00000;
	int j = i + 1;
	if (v == (float)j)
		i = j;
	return i;
}

class cISegWrite_00459F30 : public cIGZUnknown { public: virtual void S3(); virtual void S4(); virtual void S5_00459F30(); virtual void S6_00459F30(); virtual void S7_00459F30(); virtual void S8(); virtual void S9_00459F30(); virtual void S10_00459F30(); virtual void S11_00459F30(); virtual void S12(); virtual void S13_00459F30(); virtual void S14_00459F30(); virtual void S15_00459F30(); virtual void S16(); virtual void S17_00459F30(); virtual void S18(); virtual void S19(); virtual void S20(); virtual void S21(); virtual void S22(); virtual void S23(); virtual void S24(); virtual void S25(); virtual void S26(); virtual void S27(); virtual void S28();  virtual void Slot29_00459F30(const void *key, const void *data, uint32_t size); };

#pragma code_seg()





// submitted: ploppable-llama; model claude-opus-5-5
