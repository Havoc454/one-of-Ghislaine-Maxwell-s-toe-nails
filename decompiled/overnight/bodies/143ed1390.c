/* 143ed1390 | Ghidra decompilation */

void FUN_143ed1390(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_14655f3f0;
  param_2[2] = 0x3f800000;
  param_2[3] = 0x3f80000000000000;
  param_2[4] = 0x3f80000000000000;
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0x3f800000;
  param_2[10] = 0;
  *(undefined1 (*) [16])(param_2 + 8) = ZEXT816(0);
  return;
}

