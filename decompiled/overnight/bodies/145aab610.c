/* 145aab610 | Ghidra decompilation */

void FUN_145aab610(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_1465595a0;
  param_2[1] = 0xbdcccccd41c80000;
  *(undefined4 *)(param_2 + 2) = 0x40a00000;
  *(undefined1 (*) [16])(param_2 + 4) = ZEXT816(0);
  *(undefined4 *)(param_2 + 6) = 0x3f800000;
  *(undefined1 (*) [32])(param_2 + 0xb) = ZEXT832(0);
  *(undefined1 (*) [32])(param_2 + 7) = ZEXT832(0);
  *(undefined1 (*) [32])(param_2 + 0xd) = ZEXT832(0);
  return;
}

