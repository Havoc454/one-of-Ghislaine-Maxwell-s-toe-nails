/* 14233a5e0 | Ghidra decompilation */

undefined8 * FUN_14233a5e0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14129d4a0();
  *param_2 = &UNK_1461b7a00;
  param_2[1] = &UNK_1461b7a98;
  param_2[2] = &UNK_1461b7aa8;
  param_2[3] = &UNK_1461b7ab8;
  param_2[4] = &UNK_1461b7ac8;
  param_2[5] = &UNK_1461b7ad8;
  param_2[8] = 0;
  *(undefined4 *)(param_2 + 9) = 0;
  return param_2;
}

