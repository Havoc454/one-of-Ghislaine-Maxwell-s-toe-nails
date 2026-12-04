/* 1441c50c0 | Ghidra decompilation */

void FUN_1441c50c0(undefined8 param_1,undefined4 *param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(param_2 + 2);
  if ((ulonglong)(uint)param_2[1] != 0) {
    lVar1 = lVar2 + (ulonglong)(uint)param_2[1] * 0x18;
    do {
      FUN_140c10c20(lVar2);
      if (*(longlong *)(lVar2 + 8) != 0) {
        FreeGameMemory();
      }
      *(undefined8 *)(lVar2 + 8) = 0;
      lVar2 = lVar2 + 0x18;
    } while (lVar2 != lVar1);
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

