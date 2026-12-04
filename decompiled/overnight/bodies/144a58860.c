/* 144a58860 | Ghidra decompilation */

void FUN_144a58860(longlong param_1)

{
  *(undefined1 *)(param_1 + 0x366) = 1;
  if (*(longlong *)(param_1 + 0x5f0) != 0) {
    FUN_14507f850(*(longlong *)(param_1 + 0x5f0),param_1 + 0x5e8);
    *(undefined8 *)(param_1 + 0x5f0) = 0;
    *(undefined4 *)(param_1 + 0x5f8) = 0xffffffff;
  }
  return;
}

