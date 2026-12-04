/* 1442bdc50 | Ghidra decompilation */

void FUN_1442bdc50(undefined8 param_1,undefined4 *param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *(longlong *)(param_2 + 2);
  if ((ulonglong)(uint)param_2[1] != 0) {
    lVar2 = (ulonglong)(uint)param_2[1] << 5;
    do {
      FUN_1442bdc80(lVar1);
      lVar1 = lVar1 + 0x20;
      lVar2 = lVar2 + -0x20;
    } while (lVar2 != 0);
    lVar1 = *(longlong *)(param_2 + 2);
  }
  param_2[1] = 0;
  if (lVar1 != 0) {
    FreeGameMemory(lVar1);
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 2) = 0;
  return;
}

