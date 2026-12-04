/* 144147fd0 | Ghidra decompilation */

int FUN_144147fd0(longlong param_1,longlong param_2)

{
  float fVar1;
  int iVar2;
  
  fVar1 = *(float *)(param_1 + 4) - *(float *)(param_2 + 4);
  iVar2 = 1;
  if (0.0 <= fVar1) {
    iVar2 = -(uint)(0.0 < fVar1);
  }
  return iVar2;
}

