struct cRect
{
    int x1, y1, x2, y2;
    cRect(int a, int b, int c, int d) : x1(a), y1(b), x2(c), y2(d) {}
    bool Intersect(const cRect &a, const cRect &b);   // 0x0048ED90
};
struct RandomIterator
{
    bool active;
    bool pending;
    bool dirty;
    char pad_0x3;
    cRect rect;
    void Reset(bool b);   // 0x0049D1C0
    __forceinline void SetRect(const cRect &r)
    {
        if (pending) { pending = false; dirty = true; }
        rect = r;
        if (rect.x2 < rect.x1) rect.x2 = rect.x1;
        if (rect.y2 < rect.y1) rect.y2 = rect.y1;
        dirty = true;
        Reset(true);
    }
};
struct cSTEVolcanoLava
{
    char pad_0x0[0x20];
    int width;
    int height;
    char pad_0x28[0x140 - 0x28];
    RandomIterator burnIter;
    char pad_0x154[0x170 - 0x154];
    int burnRadius;
    void CreateBurnAroundRegion(int x, int z);
};
#pragma code_seg(".text$0075F3D0")
void cSTEVolcanoLava::CreateBurnAroundRegion(int x, int z)
{
    cRect bounds(0, 0, width - 1, height - 1);
    cRect rc(x - burnRadius, z - burnRadius, x + burnRadius, z + burnRadius);
    rc.Intersect(rc, bounds);
    burnIter.SetRect(rc);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: best draft sets rc.x2/rc.y2 after Intersect; the original builds the full rect (x+-r, z+-r) before the call
// improves: 0075F3D0
