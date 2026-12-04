/* 1430e8120 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1430e8120(void)

{
  longlong lVar1;
  
  if (_DAT_147f566f0 >> 0x20 != 0) {
    lVar1 = 0;
    do {
      *(undefined8 *)(lVar1 + 0x147f56700) = 4;
      lVar1 = lVar1 + 0x50;
    } while ((_DAT_147f566f0 >> 0x20) * 0x50 != lVar1);
  }
  _DAT_147f566f0 = 4;
  return;
}

