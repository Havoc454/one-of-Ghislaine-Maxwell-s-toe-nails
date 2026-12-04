/* 1442bdc70 | Ghidra decompilation */

void FUN_1442bdc70(undefined8 param_1,undefined4 *param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  
  puVar1 = *(undefined8 **)(param_2 + 6);
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1);
  }
  lVar2 = *(longlong *)(param_2 + 2);
  if ((ulonglong)(uint)param_2[1] != 0) {
    lVar3 = (ulonglong)(uint)param_2[1] << 5;
    do {
      FUN_1442bdc80(lVar2);
      lVar2 = lVar2 + 0x20;
      lVar3 = lVar3 + -0x20;
    } while (lVar3 != 0);
    lVar2 = *(longlong *)(param_2 + 2);
  }
  param_2[1] = 0;
  if (lVar2 != 0) {
    FreeGameMemory(lVar2);
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 2) = 0;
  return;
}

