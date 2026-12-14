//@@block 005C2330
extern char VT_00aa1408;
extern char VT_00aa13f0;
extern char VT_00aa13bc;
extern "C" __declspec(dllimport) int __stdcall InternetCloseHandle(void *h);
struct gm1252_T91DD53 { int m(); };
int __cdecl F_005e5620(int p);
struct gm1252_V5C2330 { char pad_0x0[0x4]; int f_0x4; char pad_0x8[0x14]; int f_0x1c; int f_0x20;  int m(int a0); };
#pragma code_seg(".text$005C2330")
int gm1252_V5C2330::m(int a0)
{
    int r1 = f_0x20;
    *(int *)this = (int)&VT_00aa1408;
    f_0x4 = (int)&VT_00aa13f0;
    f_0x1c = (int)&VT_00aa13bc;
    if (f_0x20) {
        if (InternetCloseHandle((void *)r1))
            f_0x20 = 0;
    }
    int r3 = ((gm1252_T91DD53 *)this)->m();
    if ((a0 & 1)) {
        int r4 = F_005e5620((int)this);
    }
    return (int)this;
}
#pragma code_seg()




