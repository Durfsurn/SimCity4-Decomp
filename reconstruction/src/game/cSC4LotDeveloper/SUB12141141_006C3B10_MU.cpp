//@@block 006CD3A0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct LotOwner_006C3B10;
struct Lot_006C3B10 {
  V16 V4 V1 virtual void GetCoords(int*, int*);
  V1 V1 V1 virtual LotOwner_006C3B10* GetUnit();
  V1 V1 virtual char IsHistorical();
  V1 virtual void Touch();
  virtual int GetZoneType();
  V1 virtual int GetState();
  virtual void SetState(int, int, int);
  virtual int GetCondition();
  virtual void SetCondition(int);
  virtual char CanJoin();
  V1 V1 virtual unsigned GetAge();
  V4 V1 virtual int GetBuilding(int);
  V1 virtual int GetRoad();
  V4 V4 virtual void SplitA();
  virtual void SplitB(Lot_006C3B10*);
  virtual int GetParcel();
};
struct UnitEntry_006C3B10 { int pad0; int pad4; Lot_006C3B10* first; };
struct LotOwner_006C3B10 { V4 V1 virtual UnitEntry_006C3B10*** GetLots(); };
struct BldgDb_006C3B10 { V16 V16 V4 V1 V1 V1 virtual int* GetInfo(int); V16 V1 V1 virtual char IsActive(); };
struct Profile_006C3B10 { int a; char pad[0x3c]; void Init(); void Done_006C3B10(); __forceinline Profile_006C3B10() { Init(); } __forceinline ~Profile_006C3B10() { Done_006C3B10(); } };
extern char DAT_00b49ae9_006C3B10;
struct LotDeveloper_006C3B10 {
  V16 V16 V1 V1 virtual void OnUnitA_006C3B10(LotOwner_006C3B10**); virtual void OnUnitB_006C3B10(LotOwner_006C3B10*);
  char pad4[0x14];
  BldgDb_006C3B10* m18;
  char pad1c[0x5f - 0x1c];
  char m5f;
  char pad60[0xb8 - 0x60];
  char mb8;
  char mb9;
  char mba;
  void RotateLotToFaceRoad_006C3B10(Lot_006C3B10*);
  int TestPower_006C3B10(Lot_006C3B10*, int, int);
  char TestTravel_006C3B10(Lot_006C3B10*, void*, int, int);
  char TestDesirability_006C3B10(Lot_006C3B10*, int, int);
  char TestWater_006C3B10(Lot_006C3B10*, int, int);
  int TestCondition_006C3B10(Lot_006C3B10*, int, int);
  void TestCoffeeBar_006C3B10(Lot_006C3B10*);
  void PickUnitToJoin_006C3B10(Lot_006C3B10*);
  char UpdateLot(Lot_006C3B10* lot);
};
#pragma code_seg(".text$006C3B10")
static __declspec(noinline) bool FUN_006c3b10_006C3B10(Lot_006C3B10* o, int x, int z)
{
    bool r = false;
    switch (o->GetZoneType())
    {
    case 1: case 2: case 3: case 4: case 5: case 6:
        if ((x + z) % 4 == 0)
            r = true;
        break;
    case 7: case 8: case 9:
        if (x % 4 == 0 && z % 4 == 0)
            r = true;
        break;
    }
    return r;
}
#pragma code_seg()
#pragma code_seg(".text$006CD3A0")
char LotDeveloper_006C3B10::UpdateLot(Lot_006C3B10* lot)
{
    char res = 0;
    int x, z;
    int* a_81 = &x;
    int* a_113 = &z;
    lot->GetCoords(a_81, a_113);
    if (mb8)
    {
        lot->Touch();
        if (DAT_00b49ae9_006C3B10 && lot->GetRoad() != 0 && lot->GetParcel() == 0 && !lot->IsHistorical())
        {
            int k = lot->GetZoneType();
            if (k >= 7 && k <= 9)
            {
                RotateLotToFaceRoad_006C3B10(lot);
            }
        }
    }
    int bld = lot->GetBuilding(0);
    if (bld != 0)
    {
        int* info = m18->GetInfo(bld);
        if (*info == 0)
        {
            bool ok = TestPower_006C3B10(lot, x, z) == 2;
            switch (lot->GetCondition())
            {
                case 0:
                if (ok)
                {
                    goto travel;
                }
                lot->SetCondition(1);
                goto tail;
                case 1:
                if (!ok)
                {
                    goto tail;
                }
                lot->SetCondition(0);
                break;
                case 5:
                case 6:
                lot->SetCondition(0);
                break;
            }
            if (ok)
            {
                travel:
                TestTravel_006C3B10(lot, info, x, z);
            }
        }
        else
        {
            int st = lot->GetState();
            int cur = st;
            int why = 0;
            if (!TestDesirability_006C3B10(lot, x, z))
            {
                cur = 4;
                why = 1;
            }
            if (TestPower_006C3B10(lot, x, z) == 0)
            {
                cur = 4;
                why = 2;
            }
            if (!TestWater_006C3B10(lot, x, z))
            {
                cur = 4;
                why = 3;
            }
            if (TestTravel_006C3B10(lot, info, x, z) == 0)
            {
                cur = 4;
                why = cur;
            }
            if (cur != st)
            {
                lot->SetState(cur, 0, why);
                res = 1;
            }
            int cond = TestCondition_006C3B10(lot, x, z);
            lot->GetCondition();
            lot->SetCondition(cond);
            if (m18->IsActive() && *info == 2)
            {
                TestCoffeeBar_006C3B10(lot);
            }
        }
    }
    else
    {
        if (mba)
        {
            if (lot->GetAge() > 0x1e)
            {
                switch (lot->GetZoneType())
                {
                    case 1:
                    case 2:
                    case 3:
                    if (m5f)
                    {
                        Profile_006C3B10 prof;
                        prof.a = 1;
                        TestTravel_006C3B10(lot, &prof, x, z);
                    }
                    break;
                    case 4:
                    case 5:
                    case 6:
                    if (m5f)
                    {
                        Profile_006C3B10 prof;
                        prof.a = 3;
                        TestTravel_006C3B10(lot, &prof, x, z);
                    }
                    break;
                }
            }
            if (FUN_006c3b10_006C3B10(lot, x, z))
            {
                TestPower_006C3B10(lot, x, z);
            }
        }
    }
    tail:
    LotOwner_006C3B10* t = lot->GetUnit();
    if (!(t == 0))
    {
        if (lot == (**t->GetLots())->first && mb9)
        {
            OnUnitA_006C3B10(&t);
        }
    }
    t = lot->GetUnit();
    if (t != 0)
    {
        LotOwner_006C3B10* c_14 = t;
        if (lot != (**c_14->GetLots())->first)
        {
            goto ret;
        }
        OnUnitB_006C3B10(t);
        return res;
    }
    lot->SplitA();
    lot->SplitB(lot);
    if (lot->CanJoin() && !lot->IsHistorical())
    {
        PickUnitToJoin_006C3B10(lot);
    }
    ret:
    return res;
}
#pragma code_seg()
// submitted: noratheexplora
