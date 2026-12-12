// @place 00A7F8C0 ?Term_00A7F8C0@@YAXXZ
#pragma vtordisp(off)
struct VB_00A7F8C0 { virtual void f(); ~VB_00A7F8C0(); int x; };
struct OS_00A7F8C0 : virtual VB_00A7F8C0 { virtual void f(); ~OS_00A7F8C0() {} };
extern OS_00A7F8C0 cout_00A7F8C0;
void __cdecl Term_00A7F8C0()
{
    cout_00A7F8C0.~OS_00A7F8C0();
}
