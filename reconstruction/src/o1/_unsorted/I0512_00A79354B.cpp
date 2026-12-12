// flags: o1
// @place 00A79354 ?Init_00A79354@@YAXXZ
inline void *operator new(unsigned int, void *p) { return p; }
struct G_00A79354 { G_00A79354(); };
extern G_00A79354 g_00A79354;   // 0xB63301 (an empty object)
void __cdecl Init_00A79354()
{
    new (&g_00A79354) G_00A79354;
}
