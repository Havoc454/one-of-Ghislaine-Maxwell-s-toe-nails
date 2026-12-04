/* 143b1b9c0 | Ghidra decompilation */

void FUN_143b1b9c0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_14652a428;
  param_2[2] = 0;
  param_2[3] = 0x3f000000;
  *(undefined1 (*) [16])(param_2 + 4) = ZEXT816(0);
  return;
}

