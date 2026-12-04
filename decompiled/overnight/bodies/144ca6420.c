/* 144ca6420 | Ghidra decompilation */

void FUN_144ca6420(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_14671e0e0;
  param_2[2] = &UNK_14671c9d0;
  param_2[4] = 0x3f800000;
  param_2[5] = 0x3f80000000000000;
  param_2[6] = 0x3f80000000000000;
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[9] = 0x3f800000;
  *(undefined1 (*) [16])(param_2 + 10) = ZEXT816(0);
  return;
}

