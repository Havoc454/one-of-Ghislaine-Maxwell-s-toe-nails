/* 142f07fa0 | Ghidra decompilation */

void FUN_142f07fa0(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  lVar1 = *(longlong *)(param_2 + 0x20);
  if (lVar1 != 0) {
    piVar2 = *(int **)(lVar1 + 0x18);
    iVar3 = *(int *)(lVar1 + 0x14);
    if (iVar3 != 0) {
      piVar4 = piVar2;
      do {
        if (*piVar4 != 0) {
          iVar3 = iVar3 + -1;
          *piVar4 = 0;
          *(int *)(lVar1 + 0x14) = iVar3;
        }
        piVar4 = piVar4 + 2;
      } while (iVar3 != 0);
    }
    if (piVar2 != (int *)0x0) {
      FreeGameMemory();
    }
    *(undefined4 *)(lVar1 + 0x10) = 0;
    *(undefined8 *)(lVar1 + 0x18) = 0;
    piVar2 = *(int **)(lVar1 + 8);
    iVar3 = *(int *)(lVar1 + 4);
    if (iVar3 != 0) {
      piVar4 = piVar2;
      do {
        if (*piVar4 != 0) {
          iVar3 = iVar3 + -1;
          *piVar4 = 0;
          *(int *)(lVar1 + 4) = iVar3;
        }
        piVar4 = piVar4 + 2;
      } while (iVar3 != 0);
    }
    if (piVar2 != (int *)0x0) {
      FreeGameMemory();
    }
    FreeGameMemory(lVar1,0x20);
  }
  lVar1 = *(longlong *)(param_2 + 0x38);
  if (lVar1 != 0) {
    *(undefined4 *)(lVar1 + 0x14) = 0;
    if (*(longlong *)(lVar1 + 0x18) != 0) {
      FreeGameMemory();
    }
    *(undefined4 *)(lVar1 + 0x10) = 0;
    *(undefined8 *)(lVar1 + 0x18) = 0;
    *(undefined4 *)(lVar1 + 4) = 0;
    if (*(longlong *)(lVar1 + 8) != 0) {
      FreeGameMemory();
    }
    FreeGameMemory(lVar1,0x30);
  }
  *(undefined4 *)(param_2 + 0x2c) = 0;
  if (*(longlong *)(param_2 + 0x30) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x28) = 0;
  *(undefined8 *)(param_2 + 0x30) = 0;
  *(undefined4 *)(param_2 + 0x14) = 0;
  if (*(longlong *)(param_2 + 0x18) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  return;
}

