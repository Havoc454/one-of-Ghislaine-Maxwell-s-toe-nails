/* 1437d00a0 | Ghidra decompilation */

void FUN_1437d00a0(undefined8 param_1,undefined4 *param_2)

{
  ushort uVar1;
  undefined8 *puVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  longlong lVar6;
  longlong lVar7;
  
  uVar1 = *(ushort *)(param_2 + 0x16);
  if (uVar1 != 0) {
    lVar6 = 0;
    do {
      puVar2 = *(undefined8 **)(*(longlong *)(param_2 + 0x14) + 8 + lVar6);
      if (puVar2 != (undefined8 *)0x0) {
        (**(code **)*puVar2)(puVar2,1);
      }
      lVar6 = lVar6 + 0x10;
    } while ((ulonglong)uVar1 * 0x10 != lVar6);
  }
  if ((*(short *)((longlong)param_2 + 0x5a) != 0) && (*(longlong *)(param_2 + 0x14) != 0)) {
    FreeGameMemory();
  }
  uVar1 = *(ushort *)((longlong)param_2 + 0x42);
  if (uVar1 != 0) {
    lVar6 = *(longlong *)(param_2 + 0xe);
    lVar7 = 0;
    do {
      *(undefined4 *)(lVar6 + 0xc + lVar7) = 0;
      if (*(longlong *)(lVar6 + 0x10 + lVar7) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar6 + 8 + lVar7) = 0;
      *(undefined8 *)(lVar6 + 0x10 + lVar7) = 0;
      lVar7 = lVar7 + 0x18;
    } while ((ulonglong)uVar1 * 0x18 != lVar7);
    if (lVar6 != 0) {
      FreeGameMemory(lVar6);
    }
  }
  piVar3 = *(int **)(param_2 + 10);
  iVar4 = param_2[9];
  if (iVar4 != 0) {
    piVar5 = piVar3;
    do {
      if (*piVar5 != 0) {
        iVar4 = iVar4 + -1;
        *piVar5 = 0;
        param_2[9] = iVar4;
      }
      piVar5 = piVar5 + 1;
    } while (iVar4 != 0);
  }
  if (piVar3 != (int *)0x0) {
    FreeGameMemory();
  }
  param_2[8] = 0;
  *(undefined8 *)(param_2 + 10) = 0;
  piVar3 = *(int **)(param_2 + 6);
  iVar4 = param_2[5];
  if (iVar4 != 0) {
    piVar5 = piVar3;
    do {
      if (*piVar5 != 0) {
        iVar4 = iVar4 + -1;
        *piVar5 = 0;
        param_2[5] = iVar4;
      }
      piVar5 = piVar5 + 1;
    } while (iVar4 != 0);
  }
  if (piVar3 != (int *)0x0) {
    FreeGameMemory();
  }
  param_2[4] = 0;
  *(undefined8 *)(param_2 + 6) = 0;
  param_2[1] = 0;
  if (*(longlong *)(param_2 + 2) != 0) {
    FreeGameMemory();
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 2) = 0;
  return;
}

