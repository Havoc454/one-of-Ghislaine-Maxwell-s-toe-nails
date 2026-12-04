/* 14415ece0 | Ghidra decompilation */

void FUN_14415ece0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_1465b1fb8;
  *(undefined1 (*) [16])(param_2 + 1) = ZEXT816(0);
  param_2[3] = 0;
  param_2[4] = 0xbf80000042340000;
  param_2[5] = 0xbf800000;
  *(undefined4 *)(param_2 + 6) = 0;
  return;
}

