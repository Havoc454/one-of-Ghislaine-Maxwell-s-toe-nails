/* 144ca4f40 | Ghidra decompilation */

void FUN_144ca4f40(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = 0xfffffff3f800000;
  param_2[1] = 0xbf800000bf800000;
  param_2[2] = 0x3f800000bf800000;
  param_2[3] = 0xbf800000bf800000;
  param_2[4] = 0xbf800000bf800000;
  *(undefined1 (*) [16])(param_2 + 5) = ZEXT816(0);
  param_2[7] = 0x3f800000bf800000;
  *(undefined4 *)(param_2 + 8) = 0xbf800000;
  *(undefined1 (*) [16])(param_2 + 9) = ZEXT816(0);
  return;
}

