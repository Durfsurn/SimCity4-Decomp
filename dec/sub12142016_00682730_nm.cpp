//@@block 00682730
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4

void* FUN_0090cf54(unsigned);
void FUN_0090cf63(void*);
extern void* DAT_00a80810;

// cRZString layout: vptr, STLport string (begin, end, end of storage), refcount
struct StrBase {
    void* vt; char* b; char* e; char* c; int ref;
    void Sprintf(const char* fmt, ...);
};
struct Str : StrBase {
    __forceinline Str() { b = 0; e = 0; c = 0; b = (char*)FUN_0090cf54(8); e = b; c = b + 8; *b = 0; vt = &DAT_00a80810; ref = 0; }
    Str(const char* text);                     // out-of-line copy 0x00408480
    __forceinline ~Str() { vt = &DAT_00a80810; if (b) FUN_0090cf63(b); }
};
struct StrQ : StrBase {
    StrQ();                                    // out-of-line 0x00578390
    __forceinline ~StrQ() { vt = &DAT_00a80810; if (b) FUN_0090cf63(b); }
};

struct Win;
struct WinParent { V16 V16 V4 V1 virtual void vfn_0x94(Win* w); };
struct Win {
    V1 V1 virtual void Release();                                   // +0x08
    V1 V1 V1 virtual WinParent* GetParentWin();                      // +0x18
    V4 V1 V1 V1 virtual void AddChild(Win* w);                          // +0x38
    V16 V4 V4 V1 V1 virtual int Width();                                // +0xa4
    virtual int Height();                                            // +0xa8
    V4 V4 V4 virtual void SetArea(int l, int t, int r, int b);       // +0xdc
    virtual void SetPos(int x, int y);                               // +0xe0
    V4 V1 V1 V1 virtual void SetID(unsigned id);                           // +0x100
    V1 V1 V1 virtual void SetFlag(unsigned flag, int on);            // +0x110
    V4 V1 virtual void SetText(const Str& text);                  // +0x128
    V16 V4 V4 V4 V1 V1 V1 virtual void SetColor(int color);            // +0x1a8
    V1 virtual int MakeColor(int r, int g, int b);                   // +0x1b0
};
struct PanelCtl {
    V1 V1 virtual void Release();                                    // +0x08
    virtual Win* GetWin();                                           // +0x0c
    V4 virtual void SetAlpha(int a);                      // +0x20
    V1 V1 V1 virtual void vfn_0x30(int);                             // +0x30
    V4 V1 virtual void vfn_0x48(int);                                // +0x48
};
struct ButtonCtl {
    V1 V1 V1 virtual Win* GetWin();                                  // +0x0c
    V4 V4 V1 V1 virtual int vfn_0x38();                              // +0x38
    virtual int vfn_0x3c();                                          // +0x3c
};
struct LabelCtl {
    V1 V1 virtual void Release();                                    // +0x08
    virtual Win* GetWin();                                           // +0x0c
};
struct EditCtl {
    V4 V1 virtual Win* GetWin();                                     // +0x14
    V1 V1 V1 virtual void SetFont(int font);                         // +0x24
    V1 V1 virtual void SetColor(int which, int color);               // +0x30
    V16 V16 V1 V1 virtual int vfn_0xbc();                   // +0xbc
    virtual void SetText(StrBase* text, int a);                      // +0xc0
    V16 V4 V4 V1 V1 virtual void vfn_0x12c(int a, int b);         // +0x12c
    virtual void SetStyle(int flag);                                 // +0x130
};
struct ScrollCtl {
    V1 V1 virtual void Release();                                    // +0x08
    virtual Win* GetWin();                                           // +0x0c
    V1 V1 virtual void vfn_0x18(int a, int b);                    // +0x18
};
struct ClassFactory { V1 V1 V1 virtual bool Create(unsigned clsid, unsigned iid, void** out); };
struct WinManager {
    V4 V1 virtual int GetFont(unsigned id);                          // +0x14
    V4 V4 V4 virtual ScrollCtl* CreateScroll(unsigned id, int a, int b, int c, int d, int e); // +0x48
};
ClassFactory* FUN_0090ddf1();
WinManager* FUN_00913c72();

extern char DAT_00aaf7b4[], DAT_00aaf7ac[], DAT_00aaf7a0[], DAT_00aaf798[], DAT_00aaf790[], DAT_00aaf76c[];
extern char DAT_00aab36c[], DAT_00a8281c[], DAT_00a80bf0[];

struct Rect16 { int l, t, r, b; };

struct cSCResKeyInputView : Win {
    char pad_0x04[0x20];
    Rect16 area;            // +0x24
    char pad_0x34[0xd8 - 0x34];
    Rect16 savedArea;       // +0xd8
    int lots;               // +0xe8 (unused here)
    int resKeyGroup;        // +0xec
    int resKeyType;         // +0xf0
    int resKeyInstance;     // +0xf4
    char pad_0xf8[0x10c - 0xf8];
    EditCtl* edit1;         // +0x10c
    EditCtl* edit2;         // +0x110
    LabelCtl* okLabel;      // +0x114

    bool IsInitialized();                                            // 0x0099BC31
    bool BaseInit();                                                 // 0x0099C2C3 cGZWin::Init
    void createButton(ButtonCtl** out, int a, int b, int id);        // 0x006824A0
    void createLabel(LabelCtl** out, const StrBase& text, int color); // 0x00682140
    bool Init();
};

#pragma code_seg(".text$00682730")
bool cSCResKeyInputView::Init()
{
    int black = MakeColor(0, 0, 0);
    int grey = MakeColor(0xe0, 0xe0, 0xe0);
    int black2 = MakeColor(0, 0, 0);
    Str text;
    if (IsInitialized())
        return true;
    SetID(0x7a11dbee);
    SetFlag(0x800, 0);
    SetFlag(0x10000, 1);
    SetColor(grey);
    {
        PanelCtl* panel = 0;
        if (FUN_0090ddf1()->Create(0xc2afa76e, 0xc2afa76f, (void**)&panel))
        {
            Win* w = panel->GetWin();
            int h = Height();
            int wd = Width();
            w->SetArea(0, 0, wd, h);
            w->SetColor(grey);
            w->SetFlag(0x800, 0);
            panel->SetAlpha((unsigned short)black2);
            panel->vfn_0x48(0);
            panel->vfn_0x30(0xf);
            AddChild(w);
            panel->Release();
        }
    }
    savedArea = area;
    int x = Width();
    int y = Height() - 5;
    {
    ButtonCtl* button;
    createButton(&button, 0x2001, 0x22dec92d, 0x24c93018);
    Win* bw = button->GetWin();
    x += -5 - button->vfn_0x38();
    y -= button->vfn_0x3c();
    AddChild(bw);
    bw->SetPos(x, y);
    bw->Release();
    createButton(&button, 0x2007, 0x22dec92d, 0x24c93019);
    bw = button->GetWin();
    x += -5 - button->vfn_0x38();
    AddChild(bw);
    bw->SetPos(x, y);
    bw->Release();
    }

    LabelCtl* label;
    x = 0x3c;
    createLabel(&label, Str(DAT_00aaf7b4), black);
    AddChild(label->GetWin());
    label->GetWin()->SetPos(0x3c - label->GetWin()->Width(), 10);
    label->Release();
    label = 0;
    text.Sprintf(DAT_00aab36c, resKeyType);
    createLabel(&label, text, black);
    AddChild(label->GetWin());
    label->GetWin()->SetPos(0x3c, 10);
    y = label->GetWin()->Height() + 0xf;
    label->Release();

    label = 0;
    createLabel(&label, Str(DAT_00aaf7ac), black);
    AddChild(label->GetWin());
    label->GetWin()->SetPos(0x3c - label->GetWin()->Width(), y);
    label->Release();
    label = 0;
    text.Sprintf(DAT_00aab36c, resKeyGroup);
    createLabel(&label, text, black);
    AddChild(label->GetWin());
    label->GetWin()->SetPos(0x3c, y);
    y = y + label->GetWin()->Height() + 5;
    label->Release();

    label = 0;
    createLabel(&label, Str(DAT_00aaf7a0), black);
    AddChild(label->GetWin());
    label->GetWin()->SetPos(0x3c - label->GetWin()->Width(), y);
    label->Release();

    EditCtl** edit = &edit1;
    label = 0;
    if (*edit == 0 && FUN_0090ddf1()->Create(0x231a1c58, 0x231a1c57, (void**)edit))
    {
        Win* ew = (*edit)->GetWin();
        ew->SetID(0xe83b22ee);
        ew->SetArea(0x3c, y, 0xaa, y + 0x12);
        (*edit)->SetStyle(1);
        (*edit)->SetStyle(0x200);
        (*edit)->SetStyle(0x800);
        (*edit)->SetFont(FUN_00913c72()->GetFont(0xc8963c5c));
        StrQ value;
        value.Sprintf(DAT_00a8281c, resKeyInstance);
        (*edit)->SetText(&value, 0);
        (*edit)->vfn_0x12c(0, (*edit)->vfn_0xbc());
        AddChild(ew);
        (*edit)->SetColor(0, black);
        (*edit)->SetColor(4, black);
        GetParentWin()->vfn_0x94(ew);
        x = 0xaa;
    }
    ScrollCtl* scroll = FUN_00913c72()->CreateScroll(0x4c93038, 0, 1, 0xffff, 1, resKeyInstance);
    if (scroll)
    {
        Win* sw = scroll->GetWin();
        scroll->vfn_0x18(1, 1);
        scroll->vfn_0x18(2, 1);
        sw->SetColor(grey);
        sw->SetArea(x, y, x + 0x3c, y + 0x14);
        AddChild(sw);
        scroll->Release();
    }
    if (*edit)
    {
        x -= 0x6e;
        y += 0x17;
    }
    createLabel(&label, Str(DAT_00aaf798), black);
    AddChild(label->GetWin());
    label->GetWin()->SetPos(x - label->GetWin()->Width(), y);
    label->Release();

    edit = &edit2;
    label = 0;
    if (*edit == 0)
    {
        if (FUN_0090ddf1()->Create(0x231a1c58, 0x231a1c57, (void**)edit))
        {
            Win* ew = (*edit)->GetWin();
            ew->SetID(0x283b52ce);
            ew->SetArea(x, y, x + 0x6e, y + 0x12);
            (*edit)->SetStyle(1);
            (*edit)->SetStyle(0x200);
            (*edit)->SetStyle(0x800);
            (*edit)->SetFont(FUN_00913c72()->GetFont(0xc8963c5c));
            AddChild(ew);
            (*edit)->SetColor(0, black);
            y += 0x17;
        }
    }
    createLabel(&label, Str(DAT_00aaf790), black);
    AddChild(label->GetWin());
    label->GetWin()->SetPos(x - label->GetWin()->Width(), y);
    label->Release();

    label = 0;
    LabelCtl** ok = &okLabel;
    createLabel(ok, Str(DAT_00aaf76c), black);
    AddChild((*ok)->GetWin());
    (*ok)->GetWin()->SetPos(x, y);
    (*ok)->GetWin()->SetText(Str(DAT_00a80bf0));
    return BaseInit();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00682730
