//@@block 007409B0
struct G151_R_007409B0_007409B0 { int x0, y0, x1, y1; };
struct G151_C_007409B0_007409B0 { char pad_0xad[0x22]; unsigned short flags; };
struct G151_I1_007409B0_007409B0 { virtual ~G151_I1_007409B0_007409B0(); };
struct G151_I2_007409B0_007409B0 { virtual ~G151_I2_007409B0_007409B0(); };
struct G151_B_007409B0_007409B0 : public G151_I1_007409B0_007409B0, public G151_I2_007409B0_007409B0 {
    typedef char (G151_B_007409B0_007409B0::*CellPredicate)(unsigned);
    char pad_0x8[0x28 - 8]; int width; int height; char pad_0xad30[8]; int w; char pad_0x3c[0x6c-0x3c]; G151_C_007409B0_007409B0 *cells;
    G151_C_007409B0_007409B0 &At(int x, int y) { return cells[y * w + x]; }
    void Clear(const G151_R_007409B0_007409B0 &r, int m);
    char Test(unsigned i);
    void SetFlagsWhere(CellPredicate fn, unsigned short mask);
    void Run();
};
#pragma code_seg(".text$007409B0")
void G151_B_007409B0_007409B0::Clear(const G151_R_007409B0_007409B0 &r, int m)
{
    m = ~m;
    for (int y = r.y0; y <= r.y1; y++) {
        int i = y * w + r.x0;
        for (int x = r.x0; x <= r.x1; x++, i++)
            cells[i].flags &= m;
    }
}
#pragma code_seg()


#pragma code_seg(".text$007428E0")
void G151_B_007409B0_007409B0::Run()
{
    G151_R_007409B0_007409B0 r;
    r.x0 = 0;
    r.y0 = 0;
    r.x1 = width;
    r.y1 = height;
    Clear(r, 0x10);
    SetFlagsWhere(&G151_B_007409B0_007409B0::Test, 0x10);
}
#pragma code_seg()

//@@block 007409B0
#pragma code_seg()
#pragma code_seg()
struct G151_V_00742150 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69();
    virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79();
    virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89();
    virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void ResetObliterated();
};
struct G151_D_00742150 : public G151_B_007409B0_007409B0 {
    void SaveObliterated();
};
#pragma code_seg(".text$00742150")
void G151_D_00742150::SaveObliterated()
{
    Clear(*(G151_R_007409B0_007409B0 *)((char *)this + 0x40), 0xffe7);
    ((G151_V_00742150 *)this)->ResetObliterated();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// merge-into: src/game/std/GM1522_007409B0_MU.cpp
// merge-vas: 00742150

//@@block 007409B0
struct G151_B_007409B0_007409B0_007409B0 : public G151_I1_007409B0_007409B0, public G151_I2_007409B0_007409B0 {
    typedef char (G151_B_007409B0_007409B0_007409B0::*CellPredicate)(unsigned);
    char pad_0x8[0x28 - 8]; int width; int height; char pad_0xad30[8]; int w; char pad_0x3c[0x6c-0x3c]; G151_C_007409B0_007409B0 *cells;
    G151_C_007409B0_007409B0 &At(int x, int y) { return cells[y * w + x]; }
    void Clear(const G151_R_007409B0_007409B0 &r, int m);
    char Test(unsigned i);
    void SetFlagsWhere(CellPredicate fn, unsigned short mask);
    void Run();
    void SaveObliterated();
};
#pragma code_seg()
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct G60VT_00742150 { V16 V16 V16 V16 V16 V16 V1 virtual void Slot97(); };
#pragma code_seg()
// submitted: noratheexplora
