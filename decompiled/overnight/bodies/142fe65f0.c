/* 142fe65f0 | Ghidra decompilation */

void FUN_142fe65f0(longlong param_1)

{
  *(byte *)(param_1 + 0x862) = *(byte *)(param_1 + 0x862) | 8;
  if (*(longlong *)(param_1 + 0xa48) != 0) {
    FUN_14507f850(*(longlong *)(param_1 + 0xa48),param_1 + 0xa40);
    *(undefined8 *)(param_1 + 0xa48) = 0;
    *(undefined4 *)(param_1 + 0xa50) = 0xffffffff;
  }
  return;
}

