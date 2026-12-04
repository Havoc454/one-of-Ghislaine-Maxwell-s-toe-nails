/* 143761750 | Ghidra decompilation */

void FUN_143761750(undefined8 param_1,longlong param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = *(int **)(param_2 + 0x10);
  iVar2 = *(int *)(param_2 + 0xc);
  if (iVar2 != 0) {
    piVar3 = piVar1;
    do {
      if (*piVar3 != 0) {
        iVar2 = iVar2 + -1;
        *piVar3 = 0;
        *(int *)(param_2 + 0xc) = iVar2;
      }
      piVar3 = piVar3 + 2;
    } while (iVar2 != 0);
  }
  if (piVar1 != (int *)0x0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  return;
}

