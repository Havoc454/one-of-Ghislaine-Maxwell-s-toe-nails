/* 142988870 | Ghidra decompilation */

int FUN_142988870(float *param_1,float *param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  
  fVar2 = *param_1;
  fVar3 = *param_2;
  iVar1 = (uint)(fVar2 <= fVar3) * 2 + -1;
  iVar4 = 0;
  if (fVar2 != fVar3) {
    iVar4 = iVar1;
  }
  if (NAN(fVar2) || NAN(fVar3)) {
    iVar4 = iVar1;
  }
  return iVar4;
}

