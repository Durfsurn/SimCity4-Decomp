// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
#pragma code_seg(".text$0086B520")
void  FUN_0086b520_0086B520(float *arg1, float *arg2)
{
  *arg2 = *arg1 * 0.9411765f + *arg2;
  arg2[1] = *arg1 * 0.88235295f + arg2[1];
  arg2[2] = *arg1 * 0.8235294f + arg2[2];
  arg2[3] = *arg1 * 0.7647059f + arg2[3];
  arg2[4] = *arg1 * 0.7058824f + arg2[4];
  arg2[5] = *arg1 * 0.64705884f + arg2[5];
  arg2[6] = *arg1 * 0.5882353f + arg2[6];
  arg2[7] = *arg1 * 0.5294118f + arg2[7];
  arg2[8] = *arg1 * 0.47058824f + arg2[8];
  arg2[9] = *arg1 * 0.4117647f + arg2[9];
  arg2[10] = *arg1 * 0.3529412f + arg2[10];
  arg2[0xb] = *arg1 * 0.29411766f + arg2[0xb];
  arg2[0xc] = *arg1 * 0.23529412f + arg2[0xc];
  arg2[0xd] = *arg1 * 0.1764706f + arg2[0xd];
  arg2[0xe] = *arg1 * 0.11764706f + arg2[0xe];
  arg2[0xf] = *arg1 * 0.05882353f + arg2[0xf];
  *arg1 = 0.0f;
  return;
}
#pragma code_seg()
