#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct E_Occ_004E2CC0 { V4 V4 V1 V1 V1 virtual void GetCell(int* xz); };
struct E_World_004E2CC0 { V64 V16 V4 V4 V4 V1 virtual int SizeX(); virtual int SizeZ(); };
struct E_Obj_004E2CC0 { V16 V16 V1 V1 V1 virtual int Type(); };
struct E_Grid_004E2CC0 { V4 V1 V1 virtual E_Obj_004E2CC0* Get(int x, int z, int f); };
extern E_World_004E2CC0* DAT_00b43cec_004E2CC0;
extern E_Grid_004E2CC0* DAT_00b43d08_004E2CC0;
struct E_This_004E2CC0 { int pad; E_Occ_004E2CC0* last; bool cached; bool Check(E_Occ_004E2CC0* o); };
#pragma code_seg(".text$004E2CC0")
bool E_This_004E2CC0::Check(E_Occ_004E2CC0* o)
{
    if (o == last)
        return cached;
    int c[4];
    o->GetCell(c);
    E_World_004E2CC0* w = DAT_00b43cec_004E2CC0;
    if (c[0] >= 0 && c[0] < w->SizeX() && c[1] >= 0 && c[1] < w->SizeZ())
    {
        E_Obj_004E2CC0* p = DAT_00b43d08_004E2CC0->Get(c[0], c[1], 0);
        if (p)
        {
            switch (p->Type())
            {
            case 0: case 1: last = o; cached = false; return false;
            case 2: case 3: case 5: case 6: last = o; cached = true; return true;
            case 4: break;
            }
        }
    }
    last = o;
    cached = false;
    return false;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
