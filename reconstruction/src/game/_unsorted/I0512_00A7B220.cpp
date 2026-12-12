// @place 00A7B220 ?Term_00A722A0@@YAXXZ
#include <string>
struct __declspec(novtable) ZIS_00A722A0 { virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
class ZRS_00A722A0 : public ZIS_00A722A0, public std::string {
public:
    ZRS_00A722A0(const char *src) : std::string(src), refCount(0) {}
    ZRS_00A722A0(const std::string &src) : std::string(src), refCount(0) {}
    virtual ~ZRS_00A722A0() {}
    unsigned refCount;
};
extern ZRS_00A722A0 g_00A722A0;
void __cdecl Term_00A722A0()
{
    g_00A722A0.~ZRS_00A722A0();
}
