/* 1439cf580 | Ghidra decompilation */

void FUN_1439cf580(undefined8 param_1,undefined4 *param_2)

{
  uint uVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined8 *puVar4;
  
  uVar1 = param_2[1];
  if (uVar1 != 0) {
    uVar2 = 0;
    do {
      lVar3 = *(longlong *)(*(longlong *)(param_2 + 2) + uVar2 * 8);
      if (lVar3 != 0) {
        FUN_1439cf310(lVar3 + 0x90);
        FUN_1439cf310(lVar3 + 0x238);
        FUN_1439cf310(lVar3 + 0x3e0);
        FreeGameMemory(lVar3,0x540);
        uVar1 = param_2[1];
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar1);
  }
  uVar1 = param_2[5];
  if (uVar1 != 0) {
    uVar2 = 0;
    do {
      lVar3 = *(longlong *)(*(longlong *)(param_2 + 6) + uVar2 * 8);
      if (lVar3 != 0) {
        FreeGameMemory(lVar3,0x30);
        uVar1 = param_2[5];
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar1);
  }
  if ((*(short *)((longlong)param_2 + 0x5a) != 0) && (*(longlong *)(param_2 + 0x14) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0x42) != 0) && (*(longlong *)(param_2 + 0xe) != 0)) {
    FreeGameMemory();
  }
  puVar4 = *(undefined8 **)(param_2 + 10);
  if ((ulonglong)(uint)param_2[9] != 0) {
    lVar3 = (ulonglong)(uint)param_2[9] << 5;
    do {
      (**(code **)*puVar4)(puVar4,0);
      puVar4 = puVar4 + 4;
      lVar3 = lVar3 + -0x20;
    } while (lVar3 != 0);
    puVar4 = *(undefined8 **)(param_2 + 10);
  }
  param_2[9] = 0;
  if (puVar4 != (undefined8 *)0x0) {
    FreeGameMemory(puVar4);
  }
  param_2[8] = 0;
  *(undefined8 *)(param_2 + 10) = 0;
  param_2[5] = 0;
  if (*(longlong *)(param_2 + 6) != 0) {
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

