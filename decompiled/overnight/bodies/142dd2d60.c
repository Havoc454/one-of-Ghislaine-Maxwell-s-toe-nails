/* 142dd2d60 | Ghidra decompilation */

void FUN_142dd2d60(undefined8 param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  longlong lVar4;
  
  piVar1 = *(int **)(param_2 + 0x1c);
  iVar2 = param_2[0x1b];
  if (iVar2 != 0) {
    piVar3 = piVar1;
    do {
      if (*piVar3 != 0) {
        iVar2 = iVar2 + -1;
        *piVar3 = 0;
        param_2[0x1b] = iVar2;
      }
      piVar3 = piVar3 + 0xc;
    } while (iVar2 != 0);
  }
  if (piVar1 != (int *)0x0) {
    FreeGameMemory();
  }
  param_2[0x1a] = 0;
  *(undefined8 *)(param_2 + 0x1c) = 0;
  lVar4 = *(longlong *)(param_2 + 0x18);
  iVar2 = param_2[0x17];
  if (iVar2 != 0) {
    lVar4 = lVar4 + 0x10;
    do {
      if (*(int *)(lVar4 + -0x10) != 0) {
        *(undefined4 *)(lVar4 + -0x10) = 0;
        FUN_142dd2f10(lVar4);
        iVar2 = param_2[0x17] + -1;
        param_2[0x17] = iVar2;
      }
      lVar4 = lVar4 + 0x50;
    } while (iVar2 != 0);
    lVar4 = *(longlong *)(param_2 + 0x18);
  }
  if (lVar4 != 0) {
    FreeGameMemory(lVar4);
  }
  param_2[0x16] = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  FUN_142dd2f90(param_2 + 0x12);
  if (*(longlong *)(param_2 + 0x14) != 0) {
    FreeGameMemory();
  }
  *(undefined8 *)(param_2 + 0x14) = 0;
  FUN_140c10c20(param_2 + 0xe);
  if (*(longlong *)(param_2 + 0x10) != 0) {
    FreeGameMemory();
  }
  *(undefined8 *)(param_2 + 0x10) = 0;
  FUN_140c7bd70(param_2 + 10);
  if (*(longlong *)(param_2 + 0xc) != 0) {
    FreeGameMemory();
  }
  param_2[10] = 0;
  *(undefined8 *)(param_2 + 0xc) = 0;
  piVar1 = *(int **)(param_2 + 8);
  iVar2 = param_2[7];
  if (iVar2 != 0) {
    piVar3 = piVar1;
    do {
      if (*piVar3 != 0) {
        iVar2 = iVar2 + -1;
        *piVar3 = 0;
        param_2[7] = iVar2;
      }
      piVar3 = piVar3 + 2;
    } while (iVar2 != 0);
  }
  if (piVar1 != (int *)0x0) {
    FreeGameMemory();
  }
  param_2[6] = 0;
  *(undefined8 *)(param_2 + 8) = 0;
  lVar4 = *(longlong *)(param_2 + 2);
  iVar2 = param_2[1];
  if (iVar2 != 0) {
    lVar4 = lVar4 + 0x10;
    do {
      if (*(int *)(lVar4 + -0x10) != 0) {
        *(undefined4 *)(lVar4 + -0x10) = 0;
        FUN_142dd30e0(lVar4);
        iVar2 = param_2[1] + -1;
        param_2[1] = iVar2;
      }
      lVar4 = lVar4 + 400;
    } while (iVar2 != 0);
    lVar4 = *(longlong *)(param_2 + 2);
  }
  if (lVar4 != 0) {
    FreeGameMemory(lVar4);
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 2) = 0;
  return;
}

