// Release() of a refcounted object (vtable 00AA2B5C slot 2): drops the count, deletes at 1.
// Clone of 0048C1C0 (src/game/_unsorted/GXM_0048C1C0.c).
extern void *vt_00AA2B5C_005DC9F0[];
void G84L_DelArr_005E5620_005DC9F0(void *p);

struct cRefObj_005DC9F0_005DC9F0
{
    void *vtbl;
    unsigned int refCount;
    unsigned int Release();
};

#pragma code_seg(".text$005DC9F0")
unsigned int cRefObj_005DC9F0_005DC9F0::Release()
{
    if (refCount > 1)
        return --refCount;
    vtbl = vt_00AA2B5C_005DC9F0;
    G84L_DelArr_005E5620_005DC9F0(this);
    return 0;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
