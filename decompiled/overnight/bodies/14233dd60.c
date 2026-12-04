/* 14233dd60 | Ghidra decompilation */

undefined8 * FUN_14233dd60(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *(undefined1 (*) [16])(param_2 + 6) = ZEXT816(0);
  FUN_14129d4a0();
  *param_2 = &UNK_1461b67b0;
  param_2[1] = &UNK_1461b0328;
  param_2[2] = &UNK_1461b0338;
  param_2[3] = &UNK_1461b0348;
  param_2[4] = &UNK_1461b0358;
  param_2[5] = &UNK_1461b0368;
  *(undefined4 *)(param_2 + 8) = 0;
  return param_2;
}

