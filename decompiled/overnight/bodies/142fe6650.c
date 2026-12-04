/* 142fe6650 | Ghidra decompilation */

void FUN_142fe6650(longlong param_1)

{
  *(byte *)(param_1 + 0x863) = *(byte *)(param_1 + 0x863) | 2;
  if (*(longlong *)(param_1 + 0xa78) != 0) {
    FUN_14507f850(*(longlong *)(param_1 + 0xa78),param_1 + 0xa70);
    *(undefined8 *)(param_1 + 0xa78) = 0;
    *(undefined4 *)(param_1 + 0xa80) = 0xffffffff;
  }
  return;
}

