// @place 00A7B200 ?Term_00A72160@@YAXXZ
#include <string>
struct __declspec(novtable) ZIS_00A72160 { virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
class ZRS_00A72160 : public ZIS_00A72160, public std::string {
public:
    ZRS_00A72160(const char *src) : std::string(src), refCount(0) {}
    ZRS_00A72160(const std::string &src) : std::string(src), refCount(0) {}
    virtual ~ZRS_00A72160() {}
    unsigned refCount;
};
extern ZRS_00A72160 g_00A72160;
void __cdecl Term_00A72160()
{
    g_00A72160.~ZRS_00A72160();
}
