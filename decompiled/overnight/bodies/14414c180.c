/* 14414c180 | Ghidra decompilation */

ulonglong FUN_14414c180(float *param_1,float *param_2)

{
  ulonglong uVar1;
  float fVar2;
  
  fVar2 = *param_1 - *param_2;
  if ((fVar2 == 0.0) && (!NAN(fVar2))) {
    fVar2 = param_2[1] - param_1[1];
  }
  uVar1 = 0xffffffff;
  if (0.0 <= fVar2) {
    uVar1 = (ulonglong)(0.0 < fVar2);
  }
  return uVar1;
}

