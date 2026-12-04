/* 1430c0f40 | Ghidra decompilation */

void FUN_1430c0f40(longlong param_1)

{
  *(byte *)(param_1 + 0xb97) = *(byte *)(param_1 + 0xb97) | 0x10;
  if (*(longlong *)(param_1 + 800) != 0) {
    FUN_14507f850(*(longlong *)(param_1 + 800),param_1 + 0x318);
    *(undefined8 *)(param_1 + 800) = 0;
    *(undefined4 *)(param_1 + 0x328) = 0xffffffff;
  }
  return;
}

