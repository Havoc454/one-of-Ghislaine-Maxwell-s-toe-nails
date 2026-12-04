/* 143a4d7b0 | Ghidra decompilation */

void FUN_143a4d7b0(longlong param_1)

{
  *(byte *)(param_1 + 0x85a) = *(byte *)(param_1 + 0x85a) | 1;
  if (*(longlong *)(param_1 + 0x820) != 0) {
    FUN_14507f850(*(longlong *)(param_1 + 0x820),param_1 + 0x818);
    *(undefined8 *)(param_1 + 0x820) = 0;
    *(undefined4 *)(param_1 + 0x828) = 0xffffffff;
  }
  return;
}

