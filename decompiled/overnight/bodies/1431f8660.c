/* 1431f8660 | Ghidra decompilation */

float FUN_1431f8660(undefined8 param_1,longlong param_2)

{
  float fVar1;
  undefined1 auVar2 [16];
  float fVar3;
  undefined1 auVar4 [16];
  
  auVar4._0_4_ = *(float *)(param_2 + 0x60) / *(float *)(*(longlong *)(param_2 + 0x48) + 8);
  auVar4._4_12_ = SUB6012((undefined1  [60])0x0,0);
  auVar2 = vminss_avx(SUB6416(ZEXT464(0x3f800000),0),auVar4);
  auVar4 = vcmpss_avx(auVar4,ZEXT816(0),1);
  fVar3 = (float)(~auVar4._0_4_ & auVar2._0_4_);
  fVar1 = fVar3 + fVar3;
  if (fVar3 < 0.5) {
    return fVar1 * fVar1 * fVar3;
  }
  fVar1 = 2.0 - fVar1;
  return fVar1 * fVar1 * fVar1 * -0.5 + 1.0;
}

