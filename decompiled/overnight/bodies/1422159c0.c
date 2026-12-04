/* 1422159c0 | Ghidra decompilation */

void FUN_1422159c0(longlong param_1)

{
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0xc) == 0x24) {
      DAT_1471b6330 = 1;
    }
    else {
      if (*(int *)(param_1 + 0xc) != 0x25) {
        return;
      }
      DAT_1471b6330 = 0;
      DAT_1471b6331 = 1;
    }
  }
  return;
}

