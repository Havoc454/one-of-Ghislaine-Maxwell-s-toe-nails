/* 1442886f0 | Ghidra decompilation */

void FUN_1442886f0(undefined8 param_1,undefined8 *param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong lVar4;
  
  *param_2 = &UNK_1465c3250;
  lVar3 = param_2[3];
  uVar1 = *(uint *)((longlong)param_2 + 0x14);
  if ((ulonglong)uVar1 != 0) {
    lVar4 = 0;
    do {
      puVar2 = *(undefined8 **)(lVar3 + lVar4);
      if (puVar2 != (undefined8 *)0x0) {
        (**(code **)*puVar2)(puVar2,1);
      }
      lVar4 = lVar4 + 8;
    } while ((ulonglong)uVar1 * 8 != lVar4);
    lVar3 = param_2[3];
  }
  *(undefined4 *)((longlong)param_2 + 0x14) = 0;
  if (lVar3 != 0) {
    FreeGameMemory(lVar3);
  }
  *(undefined4 *)(param_2 + 2) = 0;
  param_2[3] = 0;
  return;
}

