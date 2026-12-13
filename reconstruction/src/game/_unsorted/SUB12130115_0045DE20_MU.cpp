// clone/auto: grid cell getters, element-type variants of 0045E7F0 / 0045F250
#define GRID_0045DE20(VA, T) \
    struct Row__0045DE20##VA { T *p; int x, y; }; \
    struct Grid__0045DE20##VA { char p[0x1c]; int sh; char q[0x18]; Row__0045DE20##VA *rows; T Get(int a, int b); }; \
    T Grid__0045DE20##VA::Get(int a, int b) { return rows[a >> sh].p[b >> sh]; }
#pragma code_seg(".text$0045DE20")
GRID_0045DE20(0045DE20, unsigned char)
#pragma code_seg(".text$0045E470")
GRID_0045DE20(0045E470, unsigned short)
#pragma code_seg(".text$0045EF20")
GRID_0045DE20(0045EF20, float)
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
