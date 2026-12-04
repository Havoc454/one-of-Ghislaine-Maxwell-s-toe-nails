/* 1430c0fb0 | Ghidra decompilation */

void FUN_1430c0fb0(longlong param_1)

{
  *(byte *)(param_1 + 0xb97) = *(byte *)(param_1 + 0xb97) | 0x20;
  if (*(longlong *)(param_1 + 0x350) != 0) {
    FUN_14507f850(*(longlong *)(param_1 + 0x350),param_1 + 0x348);
    *(undefined8 *)(param_1 + 0x350) = 0;
    *(undefined4 *)(param_1 + 0x358) = 0xffffffff;
  }
  return;
}

