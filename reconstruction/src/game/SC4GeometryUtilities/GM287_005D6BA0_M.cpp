#pragma code_seg(".text$005D6BA0")
void  FUN_005d6ba0(float *arg1, int arg2, float *arg3, float *arg4)
{
  float *pf1;
  int i2;
  int i3;
  
  *arg3 = *arg1;
  arg3[1] = arg1[1];
  *arg4 = *arg1;
  arg4[1] = arg1[1];
  i3 = 1;
  if (arg2 - 1 >= 4) {
    i2 = (arg2 - 5U >> 2) + 1;
    pf1 = arg1 + 4;
    i3 = i2 * 4 + 1;
    do {
      if (*arg3 > pf1[-2]) {
        *arg3 = pf1[-2];
      }
      if (arg3[1] > pf1[-1]) {
        arg3[1] = pf1[-1];
      }
      if (*arg4 < pf1[-2]) {
        *arg4 = pf1[-2];
      }
      if (arg4[1] < pf1[-1]) {
        arg4[1] = pf1[-1];
      }
      if (*arg3 > *pf1) {
        *arg3 = *pf1;
      }
      if (arg3[1] > pf1[1]) {
        arg3[1] = pf1[1];
      }
      if (*arg4 < *pf1) {
        *arg4 = *pf1;
      }
      if (arg4[1] < pf1[1]) {
        arg4[1] = pf1[1];
      }
      if (*arg3 > pf1[2]) {
        *arg3 = pf1[2];
      }
      if (arg3[1] > pf1[3]) {
        arg3[1] = pf1[3];
      }
      if (*arg4 < pf1[2]) {
        *arg4 = pf1[2];
      }
      if (arg4[1] < pf1[3]) {
        arg4[1] = pf1[3];
      }
      if (*arg3 > pf1[4]) {
        *arg3 = pf1[4];
      }
      if (arg3[1] > pf1[5]) {
        arg3[1] = pf1[5];
      }
      if (*arg4 < pf1[4]) {
        *arg4 = pf1[4];
      }
      if (arg4[1] < pf1[5]) {
        arg4[1] = pf1[5];
      }
      pf1 = pf1 + 8;
      i2 = i2 + -1;
    } while (i2 != 0);
  }
  for (; i3 < arg2; i3 = i3 + 1) {
    if (*arg3 > arg1[i3 * 2]) {
      *arg3 = arg1[i3 * 2];
    }
    if (arg3[1] > arg1[i3 * 2 + 1]) {
      arg3[1] = arg1[i3 * 2 + 1];
    }
    if (*arg4 < arg1[i3 * 2]) {
      *arg4 = arg1[i3 * 2];
    }
    if (arg4[1] < arg1[i3 * 2 + 1]) {
      arg4[1] = arg1[i3 * 2 + 1];
    }
  }
  return;
}



#pragma code_seg()
