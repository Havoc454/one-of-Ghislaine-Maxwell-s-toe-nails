/* 142339650 | Ghidra decompilation */

undefined8 * FUN_142339650(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14129d4a0();
  *param_2 = &UNK_1461b7d10;
  param_2[1] = &UNK_1461b0328;
  param_2[2] = &UNK_1461b0338;
  param_2[3] = &UNK_1461b0348;
  param_2[4] = &UNK_1461b0358;
  param_2[5] = &UNK_1461b0368;
  *(undefined4 *)(param_2 + 8) = 0;
  return param_2;
}

