/* 1440336a0 | Ghidra decompilation */

void FUN_1440336a0(undefined8 param_1,undefined8 *param_2)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uStack_28;
  
  FUN_14402db30();
  lVar2 = param_2[0x20];
  *(undefined4 *)((longlong)param_2 + 0xfc) = 0;
  FUN_144fc9930(&uStack_28,0);
  if (lVar2 != 0) {
    FreeGameMemory(lVar2);
  }
  FUN_144fd9d80(uStack_28);
  param_2[0x20] = 0;
  *(undefined4 *)(param_2 + 0x1f) = 0;
  FUN_144fc9930(&uStack_28,0);
  FUN_144fd9d80(uStack_28);
  param_2[0x20] = 0;
  if ((*(short *)((longlong)param_2 + 0xe2) != 0) && (param_2[0x1b] != 0)) {
    FreeGameMemory();
  }
  FUN_144033240(param_2 + 0xb);
  lVar2 = param_2[10];
  uVar1 = *(uint *)((longlong)param_2 + 0x4c);
  if ((ulonglong)uVar1 != 0) {
    lVar3 = 0;
    do {
      FUN_144fb0750(*(undefined8 *)(lVar2 + 8 + lVar3));
      lVar3 = lVar3 + 0x10;
    } while ((ulonglong)uVar1 * 0x10 != lVar3);
    lVar2 = param_2[10];
  }
  *(undefined4 *)((longlong)param_2 + 0x4c) = 0;
  FUN_144fc9930(&uStack_28,0);
  if (lVar2 != 0) {
    FreeGameMemory(lVar2);
  }
  FUN_144fd9d80(uStack_28);
  param_2[10] = 0;
  *(undefined4 *)(param_2 + 9) = 0;
  FUN_144fc9930(&uStack_28,0);
  FUN_144fd9d80(uStack_28);
  param_2[10] = 0;
  lVar2 = param_2[8];
  if ((ulonglong)*(uint *)((longlong)param_2 + 0x3c) != 0) {
    lVar3 = (ulonglong)*(uint *)((longlong)param_2 + 0x3c) * 0xb8;
    do {
      FUN_14402d7f0(lVar2);
      lVar2 = lVar2 + 0xb8;
      lVar3 = lVar3 + -0xb8;
    } while (lVar3 != 0);
    lVar2 = param_2[8];
  }
  *(undefined4 *)((longlong)param_2 + 0x3c) = 0;
  FUN_144fc9930(&uStack_28,0);
  if (lVar2 != 0) {
    FreeGameMemory(lVar2);
  }
  FUN_144fd9d80(uStack_28);
  param_2[8] = 0;
  *(undefined4 *)(param_2 + 7) = 0;
  FUN_144fc9930(&uStack_28,0);
  FUN_144fd9d80(uStack_28);
  param_2[8] = 0;
  *param_2 = &UNK_146209118;
  FUN_144faf870(param_2);
  return;
}

