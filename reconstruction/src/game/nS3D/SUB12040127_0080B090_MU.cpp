//@@block 0080B090
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort; typedef unsigned int undefined4;
extern const float DAT_00a84d2c_0080B090; extern const float DAT_00abd920_0080B090;
#pragma code_seg(".text$0080B090")
__forceinline int RND_80B_0080B090(double f) { float t = (f - DAT_00a84d2c_0080B090) + DAT_00abd920_0080B090; int r = *(int *)&t - 0x4b400000; int r1 = r + 1; if (f == (float)r1) r = r1; return r; }
__forceinline int RNDD_80B_0080B090(double f) { float t = (f - DAT_00a84d2c_0080B090) + DAT_00abd920_0080B090; int r = *(int *)&t - 0x4b400000; int r1 = r + 1; if (f == (double)r1) r = r1; return r; }
void __fastcall FUN_0080b090_0080B090(int arg1, int _edx, int *arg2, uint *arg3)
{
  float f1;
  int i2;
  float f3;
  uint u4;
  uint u5;
  
  switch(*(undefined4 *)(arg1 + 0x18)) {
  case 0:
    i2 = *(int *)(arg1 + 0x1c);
    *arg3 = (int)*(char *)(*arg2 + i2);
    arg3[1] = (int)*(char *)(arg2[1] + i2);
    arg3[2] = (int)*(char *)(arg2[2] + i2);
    return;
  case 1:
    i2 = *(int *)(arg1 + 0x1c);
    *arg3 = (uint)*(byte *)(*arg2 + i2);
    arg3[1] = (uint)*(byte *)(arg2[1] + i2);
    arg3[2] = (uint)*(byte *)(arg2[2] + i2);
    return;
  case 2:
    i2 = *(int *)(arg1 + 0x1c);
    *arg3 = (int)*(short *)(i2 + *arg2 * 2);
    arg3[1] = (int)*(short *)(i2 + arg2[1] * 2);
    arg3[2] = (int)*(short *)(i2 + arg2[2] * 2);
    return;
  case 3:
    i2 = *(int *)(arg1 + 0x1c);
    *arg3 = (uint)*(ushort *)(i2 + *arg2 * 2);
    arg3[1] = (uint)*(ushort *)(i2 + arg2[1] * 2);
    arg3[2] = (uint)*(ushort *)(i2 + arg2[2] * 2);
    return;
  case 4:
  case 5:
    i2 = *(int *)(arg1 + 0x1c);
    *arg3 = *(uint *)(i2 + *arg2 * 4);
    arg3[1] = *(uint *)(i2 + arg2[1] * 4);
    arg3[2] = *(uint *)(i2 + arg2[2] * 4);
    return;
  case 6:
    i2 = *(int *)(arg1 + 0x1c);
    *arg3 = RND_80B_0080B090(*(float *)(i2 + *arg2 * 4));
    arg3[1] = RND_80B_0080B090(*(float *)(i2 + arg2[1] * 4));
    arg3[2] = RND_80B_0080B090(*(float *)(i2 + arg2[2] * 4));
    return;
  case 7:
    i2 = *(int *)(arg1 + 0x1c);
    *arg3 = RNDD_80B_0080B090(*(double *)(i2 + *arg2 * 8));
    arg3[1] = RNDD_80B_0080B090(*(double *)(i2 + arg2[1] * 8));
    arg3[2] = RNDD_80B_0080B090(*(double *)(i2 + arg2[2] * 8));
    return;
  }
}

// submitted: wave23-c; model claude-opus-5-5
