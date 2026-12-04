/* 145a523a0 | Ghidra decompilation */

void FUN_145a523a0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_146559960;
  *(undefined1 (*) [16])(param_2 + 1) = ZEXT816(0);
  param_2[3] = 0xbf8000003dcccccd;
  param_2[4] = 0xbf800000bf800000;
  param_2[5] = 0;
  *(undefined4 *)(param_2 + 6) = 0;
  return;
}

