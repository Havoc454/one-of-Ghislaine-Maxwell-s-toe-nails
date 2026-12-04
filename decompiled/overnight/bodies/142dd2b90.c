/* 142dd2b90 | Ghidra decompilation */

void FUN_142dd2b90(undefined8 param_1,undefined4 *param_2)

{
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = 0;
  *(undefined1 (*) [16])(param_2 + 4) = ZEXT816(0);
  param_2[8] = 0xffffffff;
  param_2[0x14] = 0;
  *(undefined1 (*) [32])(param_2 + 0xc) = ZEXT832(0);
  return;
}

