/* 1430c0fd0 | Ghidra decompilation */

void FUN_1430c0fd0(longlong param_1)

{
  *(byte *)(param_1 + 0xb97) = *(byte *)(param_1 + 0xb97) | 0x40;
  if (*(longlong *)(param_1 + 0x368) != 0) {
    FUN_14507f850(*(longlong *)(param_1 + 0x368),param_1 + 0x360);
    *(undefined8 *)(param_1 + 0x368) = 0;
    *(undefined4 *)(param_1 + 0x370) = 0xffffffff;
  }
  return;
}

