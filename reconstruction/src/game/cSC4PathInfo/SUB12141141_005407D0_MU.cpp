#include <hash_map>
#include <vector>
extern "C" void *__cdecl memset(void *, int, unsigned);
#pragma intrinsic(memset)
struct I54_005407D0 { virtual void a0_005407D0(); I54_005407D0() {} };
struct PR54_005407D0 { PR54_005407D0(); virtual void b0_005407D0(); char pad[0x14]; };
#pragma pack(push, 1)
struct G8_005407D0 { unsigned a, b; };
struct T54_005407D0 { bool f; G8_005407D0 g; T54_005407D0() : f(false) {} };
#pragma pack(pop)
struct PI54_005407D0 : I54_005407D0, PR54_005407D0 {
    std::hash_map<unsigned long, std::vector<int*> > m;
    T54_005407D0 t;
    PI54_005407D0();
    virtual void a0_005407D0();
    virtual void b0_005407D0();
};
#pragma code_seg(".text$005407D0")
PI54_005407D0::PI54_005407D0() { G8_005407D0 z; memset(&z, 0, sizeof(z)); t.g = z; }
#pragma code_seg()
// submitted: noratheexplora
