#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vfn_pad,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4

class cIGZAllocatorService_0057AF10 {
public:
    V1 V1 V1
    virtual void* Allocate(unsigned int size);          // 0x0c
    virtual void Deallocate(void* p);                   // 0x10
};

class cIGZFramework {
public:
    V4 V1
    virtual bool GetSystemService(unsigned int clsid, unsigned int iid, void** out); // 0x14
};
cIGZFramework* __cdecl RZGetFramework();

struct cRZAllocatorRef_0057AF10 {
    cIGZAllocatorService_0057AF10* mpService;
    ~cRZAllocatorRef_0057AF10();                                 // 00411870
};

extern cIGZAllocatorService_0057AF10* DAT_00b207e4_0057AF10;

__forceinline cIGZAllocatorService_0057AF10* GetAllocatorService_0057AF10()
{
    if (!DAT_00b207e4_0057AF10) {
        cRZAllocatorRef_0057AF10 ref;
        ref.mpService = 0;
        cIGZFramework* fw = RZGetFramework();
        if (fw)
            fw->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void**)&ref.mpService);
        DAT_00b207e4_0057AF10 = ref.mpService;
    }
    return DAT_00b207e4_0057AF10;
}

class cISCPropertyHolder_0057AF10;
class cISC4Occupant_0057AF10 {
public:
    V1 V1
    virtual int Release();                              // 0x08
    V1 V1 V1
    virtual cISCPropertyHolder_0057AF10* AsPropertyHolder();     // 0x18
    V1
    virtual bool GetPosition(float* pos);               // 0x20
};

struct OccupantNode_0057AF10 {
    OccupantNode_0057AF10* next;
    OccupantNode_0057AF10* prev;
    cISC4Occupant_0057AF10* occupant;
};

struct OccupantList_0057AF10 {
    OccupantNode_0057AF10* head;
    void Clear();                                       // 00413E60
};

struct CellPoint_0057AF10 { int x, z; };

class cISC4World_0057AF10 {
public:
    V16 V16 V16 V16 V16 V4 V4 V1 V1 V1                  // 0x00
    virtual float GetCellSize();                        // 0x16c
    V4 V1
    virtual void CellToWorld(unsigned int x, unsigned int z, float& wx, float& wz); // 0x184
};
extern cISC4World_0057AF10* DAT_00b43cec_0057AF10;

class cISC4OccupantManager_0057AF10 {
public:
    V16 V16 V4 V4
    virtual bool GetOccupantsInCellRect(OccupantList_0057AF10& list, const CellPoint_0057AF10& minCell, const CellPoint_0057AF10& maxCell, unsigned int typeFilter, int flags); // 0xa0
};
extern cISC4OccupantManager_0057AF10* DAT_00b43d0c_0057AF10;

struct cRZRandom_0057AF10 {
    int Next();                                         // 00913696
};

float __cdecl Distance2D_005D76A0_0057AF10(const float* a, const float* b);
bool __cdecl GetPropertyValue_005FD480_0057AF10(cISCPropertyHolder_0057AF10* holder, unsigned int id, unsigned int& value);

class cSC4DisasterInstanceFire_0057AF10;

// the cISC4DisasterInstanceFire subobject (at +8 of cSC4DisasterInstanceFire_0057AF10)
class cSC4DisasterInstanceFireIface_0057AF10 {
public:
    V4 V1 V1
    virtual bool Ignite_0057AF10(cISC4Occupant_0057AF10* occupant, int a, int seed, bool b); // 0x18
    int pad_0x4[3];
    cRZRandom_0057AF10 mRandom;                                  // 0x10
    char pad_0x14[0x2c];
    unsigned int mOccupantFilter;                       // 0x40
    unsigned int mCellCountX;                           // 0x44
    unsigned int mCellCountZ;                           // 0x48

    bool IgniteCellRadius(unsigned int x, unsigned int z, unsigned int innerRadius, unsigned int outerRadius);
    cSC4DisasterInstanceFire_0057AF10* Owner_0057AF10() { return reinterpret_cast<cSC4DisasterInstanceFire_0057AF10*>(reinterpret_cast<char*>(this) - 8); }
};

class cSC4DisasterInstanceFire_0057AF10 {
public:
    void AddToToastList(cISC4Occupant_0057AF10* occupant);       // 0057AB20
};

#pragma code_seg(".text$0057AF10")
bool cSC4DisasterInstanceFireIface_0057AF10::IgniteCellRadius(unsigned int x, unsigned int z, unsigned int innerRadius, unsigned int outerRadius)
{
    bool result = false;
    int seed = mRandom.Next();
    float cellSize = DAT_00b43cec_0057AF10->GetCellSize();
    float outerDist = outerRadius * cellSize;
    float innerDist = innerRadius * cellSize;
    float center[2];
    DAT_00b43cec_0057AF10->CellToWorld(x, z, center[0], center[1]);

    OccupantList_0057AF10 occupants;
    occupants.head = 0;
    OccupantNode_0057AF10* head = (OccupantNode_0057AF10*)GetAllocatorService_0057AF10()->Allocate(sizeof(OccupantNode_0057AF10));
    head->next = head;
    head->prev = head;
    occupants.head = head;

    CellPoint_0057AF10 maxCell;
    CellPoint_0057AF10 minCell;
    minCell.x = x - outerRadius;
    minCell.z = z - outerRadius;
    maxCell.x = x + outerRadius;
    maxCell.z = z + outerRadius;
    if (minCell.x < 0)
        minCell.x = 0;
    if (minCell.z < 0)
        minCell.z = 0;
    if ((unsigned int)maxCell.x >= mCellCountX)
        maxCell.x = mCellCountX - 1;
    if ((unsigned int)maxCell.z >= mCellCountZ)
        maxCell.z = mCellCountZ - 1;
    DAT_00b43d0c_0057AF10->GetOccupantsInCellRect(occupants, minCell, maxCell, mOccupantFilter, -1);

    for (OccupantNode_0057AF10* node = occupants.head->next; node != occupants.head; node = node->next) {
        cISC4Occupant_0057AF10* occupant = node->occupant;
        float pos[3];
        occupant->GetPosition(pos);
        pos[1] = pos[2];
        float dist = Distance2D_005D76A0_0057AF10(pos, center);
        if (dist < innerDist) {
            unsigned int flammable = 0;
            GetPropertyValue_005FD480_0057AF10(occupant->AsPropertyHolder(), 0x29244db5, flammable);
            if (flammable > 0)
                Owner_0057AF10()->AddToToastList(occupant);
            result = true;
        } else if (dist < outerDist) {
            if (Ignite_0057AF10(occupant, 0, seed, false))
                result = true;
        }
        occupant->Release();
    }

    occupants.Clear();
    OccupantNode_0057AF10* oldHead = occupants.head;
    GetAllocatorService_0057AF10()->Deallocate(oldHead);
    return result;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
