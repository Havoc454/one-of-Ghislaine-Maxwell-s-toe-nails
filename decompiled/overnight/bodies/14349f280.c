/* 14349f280 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14349f280(longlong param_1)

{
  if (param_1 != 0) {
    *(byte *)(param_1 + 0x450) = *(byte *)(param_1 + 0x450) | 0x20;
    *(undefined4 *)(param_1 + 0x44c) = _DAT_14abbef40;
  }
  return;
}

