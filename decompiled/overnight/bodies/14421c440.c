/* 14421c440 | Ghidra decompilation */

void FUN_14421c440(longlong *param_1,longlong param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if (param_2 != 0) {
    pfVar1 = (float *)*param_1;
    fVar2 = *(float *)(param_2 + 0x54);
    fVar3 = *(float *)(param_2 + 0x58);
    fVar4 = *(float *)(param_2 + 0x5c);
    *pfVar1 = *pfVar1 + *(float *)(param_2 + 0x50);
    pfVar1[1] = pfVar1[1] + fVar2;
    pfVar1[2] = pfVar1[2] + fVar3;
    pfVar1[3] = pfVar1[3] + fVar4;
  }
  return;
}

