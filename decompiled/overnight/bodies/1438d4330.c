/* 1438d4330 | Ghidra decompilation */

void FUN_1438d4330(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_14670c840;
  *(undefined1 (*) [16])(param_2 + 2) = ZEXT816(0);
  param_2[4] = 0x3f800000;
  param_2[5] = 0x3f80000000000000;
  param_2[6] = 0x3e4ccccd;
  return;
}

