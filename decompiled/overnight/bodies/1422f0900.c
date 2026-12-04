/* 1422f0900 | Ghidra decompilation */

void FUN_1422f0900(undefined8 param_1,undefined8 *param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uStack_28;
  
  *param_2 = &UNK_1461b1150;
  lVar3 = param_2[2];
  uVar1 = *(uint *)((longlong)param_2 + 0xc);
  if ((ulonglong)uVar1 != 0) {
    lVar4 = 0;
    do {
      puVar2 = *(undefined8 **)(lVar3 + lVar4);
      if (puVar2 != (undefined8 *)0x0) {
        (**(code **)*puVar2)(puVar2,1);
      }
      lVar4 = lVar4 + 8;
    } while ((ulonglong)uVar1 * 8 != lVar4);
    lVar3 = param_2[2];
  }
  *(undefined4 *)((longlong)param_2 + 0xc) = 0;
  FUN_144fc9930(&uStack_28,0);
  if (lVar3 != 0) {
    FreeGameMemory(lVar3);
  }
  FUN_144fd9d80(uStack_28);
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 1) = 0;
  FUN_144fc9930(&uStack_28,0);
  FUN_144fd9d80(uStack_28);
  param_2[2] = 0;
  return;
}

