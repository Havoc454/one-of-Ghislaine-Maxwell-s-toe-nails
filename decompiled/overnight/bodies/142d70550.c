/* 142d70550 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142d70550(void)

{
  longlong lVar1;
  
  if (_DAT_147c32950 >> 0x20 != 0) {
    lVar1 = 0;
    do {
      *(undefined8 *)(lVar1 + 0x147c329b0) = 2;
      lVar1 = lVar1 + 0x60;
    } while ((_DAT_147c32950 >> 0x20) * 0x60 != lVar1);
  }
  _DAT_147c32950 = 1;
  return;
}

