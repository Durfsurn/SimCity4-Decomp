// 0x004B24C0: implicit copy constructor of Arr4B2 (four { vector, short } elements),
// emitted out of line through a select-any anchor.
#include <new>
struct X4B2 { int a, b, c; X4B2(const X4B2 &o); };   // 0x00462F00 vector copy ctor
struct E4B2 { X4B2 x; short s; };
struct Arr4B2 { E4B2 e[4]; };
template <int N> struct Anchor4B2 {
    static Arr4B2 *Copy(Arr4B2 *t, const Arr4B2 &o) { return new (t) Arr4B2(o); }
};
template struct Anchor4B2<0>;
// @place 004B24C0 ??0Arr4B2@@QAE@ABU0@@Z
// submitted: ploppable-llama; model claude-opus-5-5
