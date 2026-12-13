struct Pt_004BC870 { int x, y; Pt_004BC870(){} Pt_004BC870(int a,int b):x(a),y(b){} void Set(int a,int b){x=a;y=b;} };
struct G149Cam_004BC870 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual bool Pick(int x, int y, float* out, int z);
};
struct G149Life_004BC870;
struct G149Sub_004BC870 { void Mark_004bbf00(int x, int y); };
struct G149Base_004BC870 { void Capture_005fb130(); };
struct G149Life_004BC870 : G149Base_004BC870 {
    char pad0[0x1c];
    G149Cam_004BC870* cam;
    char pad1[0x34 - 0x20];
    float scale;
    Pt_004BC870 cell;
    G149Sub_004BC870 sub;
    int sel;
    int stride;
    char pad3[0x50 - 0x4c];
    char* grid;
    void Refresh_004bc4d0();
    bool OnMouseDownL(int x, int y, unsigned flags);
};
#pragma code_seg(".text$004BC870")
bool G149Life_004BC870::OnMouseDownL(int x, int y, unsigned flags)
{
    float v[3];
    if (cam->Pick(x, y, v, 0)) {
        Capture_005fb130();
        Pt_004BC870 *p = &cell;
        float fx = v[0] * scale;
        p->x = -1; p->y = -1;
        int ix = (int)fx;
        int iy = (int)(v[2] * scale);
        *p = Pt_004BC870(ix, iy);
        sel = (grid + cell.y * stride)[cell.x] != 0;
        sub.Mark_004bbf00(cell.x, cell.y);
        Refresh_004bc4d0();
    }
    return true;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 004BC870
