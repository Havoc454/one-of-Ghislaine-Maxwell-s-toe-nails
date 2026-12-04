/* 1456b7d20 | Ghidra decompilation */

void FUN_1456b7d20(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_1403be750(*(undefined4 *)(param_1 + 0x1b0),*(undefined8 *)(param_1 + 0x1b8));
  if (lVar1 != 0) {
    *(byte *)(lVar1 + 9) = *(byte *)(lVar1 + 9) | 8;
  }
  return;
}

