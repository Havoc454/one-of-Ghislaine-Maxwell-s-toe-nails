/* 145cec080 | Ghidra decompilation */

void FUN_145cec080(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_1463249b0;
  *(undefined1 (*) [16])(param_2 + 2) = ZEXT816(0);
  param_2[4] = 0;
  param_2[5] = 0x3f800000;
  *(undefined4 *)(param_2 + 6) = 0x40a00000;
  return;
}

