/* 143ae1990 | Ghidra decompilation */

ulonglong FUN_143ae1990(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  ulonglong uVar3;
  
  fVar1 = param_1[1];
  fVar2 = param_2[1];
  uVar3 = 0xffffffff;
  if (((fVar2 + *param_2 <= fVar1 + *param_1) && (uVar3 = 1, fVar1 + *param_1 <= fVar2 + *param_2))
     && (uVar3 = 0xffffffff, fVar2 <= fVar1)) {
    uVar3 = (ulonglong)(fVar2 < fVar1);
  }
  return uVar3;
}

