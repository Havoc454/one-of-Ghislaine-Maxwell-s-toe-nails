/* 142fe6670 | Ghidra decompilation */

void FUN_142fe6670(longlong param_1)

{
  *(byte *)(param_1 + 0x863) = *(byte *)(param_1 + 0x863) | 4;
  if (*(longlong *)(param_1 + 0xa90) != 0) {
    FUN_14507f850(*(longlong *)(param_1 + 0xa90),param_1 + 0xa88);
    *(undefined8 *)(param_1 + 0xa90) = 0;
    *(undefined4 *)(param_1 + 0xa98) = 0xffffffff;
  }
  return;
}

