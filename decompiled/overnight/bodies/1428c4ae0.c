/* 1428c4ae0 | Ghidra decompilation */

void FUN_1428c4ae0(undefined8 param_1,undefined4 *param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  
  uVar2 = param_2[1];
  if (uVar2 != 0) {
    uVar3 = 0;
    do {
      puVar1 = *(undefined8 **)(*(longlong *)(param_2 + 2) + uVar3 * 8);
      if (puVar1 != (undefined8 *)0x0) {
        (**(code **)*puVar1)(puVar1,1);
        uVar2 = param_2[1];
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar2);
  }
  uVar2 = param_2[9];
  if (uVar2 != 0) {
    uVar3 = 0;
    do {
      puVar1 = *(undefined8 **)(*(longlong *)(param_2 + 10) + uVar3 * 8);
      if (puVar1 != (undefined8 *)0x0) {
        (**(code **)*puVar1)(puVar1,1);
        uVar2 = param_2[9];
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar2);
  }
  param_2[9] = 0;
  if (*(longlong *)(param_2 + 10) != 0) {
    FreeGameMemory();
  }
  param_2[8] = 0;
  *(undefined8 *)(param_2 + 10) = 0;
  lVar4 = *(longlong *)(param_2 + 6);
  uVar2 = param_2[5];
  if ((ulonglong)uVar2 != 0) {
    lVar5 = 0;
    do {
      *(undefined4 *)(lVar4 + 0x24 + lVar5) = 0;
      if (*(longlong *)(lVar4 + 0x28 + lVar5) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar4 + 0x20 + lVar5) = 0;
      *(undefined8 *)(lVar4 + 0x28 + lVar5) = 0;
      FUN_144fb0750(*(undefined8 *)(lVar4 + 0x18 + lVar5));
      FUN_144fb0750(*(undefined8 *)(lVar4 + 8 + lVar5));
      FUN_144fb0750(*(undefined8 *)(lVar4 + lVar5));
      lVar5 = lVar5 + 0x30;
    } while ((ulonglong)uVar2 * 0x30 != lVar5);
    lVar4 = *(longlong *)(param_2 + 6);
  }
  param_2[5] = 0;
  if (lVar4 != 0) {
    FreeGameMemory(lVar4);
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

