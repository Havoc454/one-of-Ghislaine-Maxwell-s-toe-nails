/* 142eee170 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_145baa1d0(void)

{
  ulonglong uVar1;
  longlong lVar2;
  
  if (DAT_147eff2c8_4 != 0) {
    uVar1 = (ulonglong)uRam0000000147eff464;
    if (uVar1 != 0) {
      lVar2 = 0;
      do {
        if (*(longlong *)(lVar2 + 0x147eff468) != 0) {
          FUN_141db2980();
        }
        lVar2 = lVar2 + 8;
      } while (uVar1 * 8 != lVar2);
    }
    _DAT_147eff2c8 = 100;
  }
  return;
}

