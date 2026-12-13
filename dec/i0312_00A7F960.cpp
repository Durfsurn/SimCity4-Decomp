// flags: eh
// @place 00A7F960 ?Term_00A7F960@@YAXXZ
// atexit thunk of STLport 4.5.3's wcout (iostream.cpp): destroys the stream. Written on the real
// STLport type so the vptr store binds to the library's own basic_ostream<unsigned short> vtable
// (0xAE4D64, placed with fstream.obj); /EHsc keeps ~basic_ios out of line as in the library.
#include <ostream>
namespace _STL { extern wostream wcout; }
void __cdecl Term_00A7F960()
{
    _STL::wcout.~basic_ostream();
}
