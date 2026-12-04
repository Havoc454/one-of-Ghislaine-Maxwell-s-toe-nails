/* 1456b7bd0 | Ghidra decompilation */

void FUN_1456b7bd0(longlong param_1)

{
  *(byte *)(param_1 + 0x4c) = *(byte *)(param_1 + 0x4c) | 1;
  if (*(longlong *)(param_1 + 0x70) != 0) {
    FUN_14507f850(*(longlong *)(param_1 + 0x70),param_1 + 0x68);
    *(undefined8 *)(param_1 + 0x70) = 0;
    *(undefined4 *)(param_1 + 0x78) = 0xffffffff;
  }
  return;
}

