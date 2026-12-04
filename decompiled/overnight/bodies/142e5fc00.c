/* 142e5fc00 | Ghidra decompilation */

void FUN_142e5fc00(undefined8 param_1,undefined4 *param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(param_2 + 2);
  if ((ulonglong)(uint)param_2[1] != 0) {
    lVar2 = lVar2 + 8;
    lVar1 = (ulonglong)(uint)param_2[1] * 0x18;
    do {
      FUN_145b801c0(lVar2);
      lVar2 = lVar2 + 0x18;
      lVar1 = lVar1 + -0x18;
    } while (lVar1 != 0);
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

