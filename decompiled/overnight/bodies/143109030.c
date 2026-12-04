/* 143109030 | Ghidra decompilation */

uint FUN_143109030(longlong param_1,longlong param_2)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  
  fVar1 = *(float *)(param_1 + 8);
  fVar2 = *(float *)(param_2 + 8);
  if ((fVar1 != fVar2) || (NAN(fVar1) || NAN(fVar2))) {
    bVar3 = fVar2 < fVar1;
  }
  else {
    bVar3 = *(uint *)(param_1 + 4) < *(uint *)(param_2 + 4);
  }
  return -(uint)bVar3 | 1;
}

