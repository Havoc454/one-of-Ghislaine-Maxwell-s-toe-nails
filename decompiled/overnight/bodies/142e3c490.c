/* 142e3c490 | Ghidra decompilation */

int FUN_142e3c490(longlong param_1,longlong param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  
  fVar2 = *(float *)(param_1 + 4);
  fVar3 = *(float *)(param_2 + 4);
  iVar1 = (uint)(fVar3 <= fVar2) * 2 + -1;
  iVar4 = 0;
  if (fVar2 != fVar3) {
    iVar4 = iVar1;
  }
  if (NAN(fVar2) || NAN(fVar3)) {
    iVar4 = iVar1;
  }
  return iVar4;
}

