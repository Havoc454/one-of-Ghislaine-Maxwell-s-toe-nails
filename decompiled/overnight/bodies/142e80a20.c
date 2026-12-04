/* 142e80a20 | Ghidra decompilation */

void FUN_142e80a20(undefined8 param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong lVar4;
  
  puVar2 = *(undefined8 **)(param_2 + 4);
  if (puVar2 != (undefined8 *)0x0) {
    (**(code **)*puVar2)(puVar2,1);
  }
  lVar3 = *(longlong *)(param_2 + 8);
  uVar1 = param_2[7];
  if ((ulonglong)uVar1 != 0) {
    lVar4 = 0;
    do {
      FUN_140164010(*(undefined8 *)(lVar3 + lVar4));
      lVar4 = lVar4 + 0x10;
    } while ((ulonglong)uVar1 * 0x10 != lVar4);
    lVar3 = *(longlong *)(param_2 + 8);
  }
  param_2[7] = 0;
  if (lVar3 != 0) {
    FreeGameMemory(lVar3);
  }
  param_2[6] = 0;
  *(undefined8 *)(param_2 + 8) = 0;
  lVar3 = *(longlong *)(param_2 + 2);
  if ((ulonglong)(uint)param_2[1] != 0) {
    lVar4 = (ulonglong)(uint)param_2[1] * 0x28;
    do {
      FUN_142e80980(lVar3);
      lVar3 = lVar3 + 0x28;
      lVar4 = lVar4 + -0x28;
    } while (lVar4 != 0);
    lVar3 = *(longlong *)(param_2 + 2);
  }
  param_2[1] = 0;
  if (lVar3 != 0) {
    FreeGameMemory(lVar3);
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 2) = 0;
  return;
}

