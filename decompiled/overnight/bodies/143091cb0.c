/* 143091cb0 | Ghidra decompilation */

void FUN_143091cb0(longlong param_1)

{
  *(byte *)(param_1 + 0x200) = *(byte *)(param_1 + 0x200) | 1;
  if (*(longlong *)(param_1 + 0x1a0) != 0) {
    FUN_14507f850(*(longlong *)(param_1 + 0x1a0),param_1 + 0x198);
    *(undefined8 *)(param_1 + 0x1a0) = 0;
    *(undefined4 *)(param_1 + 0x1a8) = 0xffffffff;
  }
  return;
}

