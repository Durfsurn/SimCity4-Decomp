#define D1(a) virtual void a();
#define D4(a) D1(a##0) D1(a##1) D1(a##2) D1(a##3)
#define D16(a) D4(a##A) D4(a##B) D4(a##C) D4(a##D)
struct City_EBA0 { D4(a) D1(b0) virtual void GetLocation(int *x, int *z); D1(b1) virtual void GetSize(int *x, int *z); };
struct Cell_EBA0 { City_EBA0 *city; };
struct Grid_EBA0 { D4(a) D4(b) D1(c0) D1(c1) D1(c2) virtual Cell_EBA0 *GetCell(int x, int z); };
struct Region_EBA0 { D16(a) D16(b) D1(c0) D1(c1) D1(c2) virtual Grid_EBA0 *GetGrid(); virtual City_EBA0 *GetCity(); };
extern Region_EBA0 *g_b43c94;
#pragma code_seg(".text$006CEBA0")
bool FUN_006ceba0(City_EBA0 *city, int x, int z, int *ox, int *oz)
{
    City_EBA0 *cur = g_b43c94->GetCity();
    *oz = 0;
    *ox = 0;
    int sx, sz;
    city->GetSize(&sx, &sz);
    int d = -1;
    if (x < 0) d = 3;
    else if (z < 0) d = 0;
    else if (x >= sx * 64) d = 1;
    else if (z >= sz * 64) d = 2;
    int lx, lz;
    city->GetLocation(&lx, &lz);
    int cx = x / 64, cz = z / 64;
    x %= 64;
    z %= 64;
    switch (d)
    {
    case 3: lx -= 1; lz += cz; break;
    case 0: lx += cx; lz -= 1; break;
    case 1: lx += sx; lz += cz; break;
    case 2: lx += cx; lz += sz; break;
    }
    Grid_EBA0 *grid = g_b43c94->GetGrid();
    if (!grid) return false;
    Cell_EBA0 *cell = grid->GetCell(lx, lz);
    if (!cell || cell->city != cur) return false;
    int rx, rz;
    cur->GetLocation(&rx, &rz);
    int w, h;
    cur->GetSize(&w, &h);
    int dx = lx - rx, dz = lz - rz;
    switch (d)
    {
    case 0: *ox = dx * 64 + x; *oz = h * 64; break;
    case 1: *ox = -1; *oz = dz * 64 + z; break;
    case 2: *ox = dx * 64 + x; *oz = -1; break;
    case 3: *ox = w * 64; *oz = dz * 64 + z; break;
    }
    return true;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 006CEBA0
