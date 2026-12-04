/* 143303920 | Ghidra decompilation */

void FUN_143303920(undefined8 param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  JumpTo_141b330f0_145851bd0();
  FUN_141b330f0(param_2);
  piVar1 = *(int **)(param_2 + 2);
  iVar2 = param_2[1];
  if (iVar2 != 0) {
    piVar3 = piVar1;
    do {
      if (*piVar3 != 0) {
        iVar2 = iVar2 + -1;
        *piVar3 = 0;
        param_2[1] = iVar2;
      }
      piVar3 = piVar3 + 2;
    } while (iVar2 != 0);
  }
  if (piVar1 != (int *)0x0) {
    FreeGameMemory();
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 2) = 0;
  return;
}

