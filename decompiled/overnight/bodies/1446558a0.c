/* 1446558a0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1446558a0(longlong param_1,longlong param_2)

{
  if (*(int *)(param_2 + 0x10) == 1) {
    *(byte *)(param_1 + 0x30) = *(byte *)(param_1 + 0x30) | 1;
    *(undefined4 *)(param_1 + 0x28) = _DAT_14abbef40;
  }
  return;
}

