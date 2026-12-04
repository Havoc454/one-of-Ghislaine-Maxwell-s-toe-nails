/* 142fe6700 | Ghidra decompilation */

void FUN_142fe6700(longlong param_1)

{
  *(byte *)(param_1 + 0x864) = *(byte *)(param_1 + 0x864) | 4;
  if (*(longlong *)(param_1 + 0xac0) != 0) {
    FUN_14507f850(*(longlong *)(param_1 + 0xac0),param_1 + 0xab8);
    *(undefined8 *)(param_1 + 0xac0) = 0;
    *(undefined4 *)(param_1 + 0xac8) = 0xffffffff;
  }
  return;
}

