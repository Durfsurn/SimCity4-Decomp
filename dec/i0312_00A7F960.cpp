// @place 00A7F960 ?Term_00A7F960@@YAXXZ
#pragma vtordisp(off)
struct VB_00A7F960 { virtual void f(); ~VB_00A7F960(); int x; };
struct OS_00A7F960 : virtual VB_00A7F960 { virtual void f(); ~OS_00A7F960() {} };
extern OS_00A7F960 cout_00A7F960;
void __cdecl Term_00A7F960()
{
    cout_00A7F960.~OS_00A7F960();
}
