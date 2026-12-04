/* 14237ac20 | Ghidra decompilation */

void FUN_14237ac20(undefined8 param_1,undefined8 *param_2)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uStack_30;
  
  *param_2 = &UNK_1461cd9d0;
  lVar3 = param_2[2];
  uVar1 = *(uint *)((longlong)param_2 + 0xc);
  if ((ulonglong)uVar1 != 0) {
    lVar4 = 0;
    do {
      lVar2 = *(longlong *)(lVar3 + lVar4);
      if (lVar2 != 0) {
        FUN_142255eb0(lVar2);
        FreeGameMemory(lVar2,0x20);
      }
      lVar4 = lVar4 + 8;
    } while ((ulonglong)uVar1 * 8 != lVar4);
    lVar3 = param_2[2];
  }
  *(undefined4 *)((longlong)param_2 + 0xc) = 0;
  FUN_144fc9930(&uStack_30,0);
  if (lVar3 != 0) {
    FreeGameMemory(lVar3);
  }
  FUN_144fd9d80(uStack_30);
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 1) = 0;
  FUN_144fc9930(&uStack_30,0);
  FUN_144fd9d80(uStack_30);
  param_2[2] = 0;
  return;
}

