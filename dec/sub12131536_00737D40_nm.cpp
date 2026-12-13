struct cRZRect
{
	int left, top, right, bottom;
	cRZRect() {}
	cRZRect(int l, int t, int r, int b) : left(l), top(t), right(r), bottom(b) {}
	cRZRect(const cRZRect &o) : left(o.left), top(o.top), right(o.right), bottom(o.bottom) {}
	cRZRect &operator=(const cRZRect &o) { left = o.left; top = o.top; right = o.right; bottom = o.bottom; return *this; }
	bool IsValid() const { return right > left && bottom > top; }
};
struct cISTEView {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47();
    virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55();
    virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59(); virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63();
    virtual void s64(); virtual void s65(); virtual void s66(); virtual void s67();
    virtual void InvalidateRect(int a, unsigned char layer, const cRZRect *r, int c);   // +0x110
};
struct cOverlay { char pad[0xc]; cRZRect bounds; char pad2[0xb4 - 0x1c]; };
struct cSTEOverlayManager {
    char p0[0x16]; unsigned char layer; char p1[0x88 - 0x17];
    cISTEView *view; char p2[0x98 - 0x8c];
    cOverlay *overlays;
    void RedisplayStaticOverlay(int i);
};
#pragma code_seg(".text$00737D40")
void cSTEOverlayManager::RedisplayStaticOverlay(int i)
{
    const cRZRect &b = overlays[i].bounds;
    if (b.right > b.left && b.bottom > b.top)
    {
        cRZRect r(b);
        view->InvalidateRect(0, layer, &r, 0);
    }
}
#pragma code_seg()
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00737D40
