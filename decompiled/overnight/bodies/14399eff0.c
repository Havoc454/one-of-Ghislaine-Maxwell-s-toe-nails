/* 14399eff0 | Ghidra decompilation */

void FUN_14399eff0(longlong param_1,int param_2,int param_3)

{
  byte *pbVar1;
  ulonglong uVar2;
  int *piVar3;
  
  if ((param_3 == 0) && ((ulonglong)*(uint *)(param_1 + 4) != 0)) {
    uVar2 = 0;
    piVar3 = *(int **)(param_1 + 8);
    do {
      if (*piVar3 == param_2) {
        pbVar1 = (byte *)(*(int **)(param_1 + 8) + (uVar2 & 0xffffffff) * 3 + 2);
        *pbVar1 = *pbVar1 | 1;
        return;
      }
      uVar2 = uVar2 + 1;
      piVar3 = piVar3 + 3;
    } while (*(uint *)(param_1 + 4) != uVar2);
  }
  return;
}

