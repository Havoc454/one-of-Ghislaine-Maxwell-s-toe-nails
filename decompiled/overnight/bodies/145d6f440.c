/* 145d6f440 | Ghidra decompilation */

undefined8 * FUN_145d6f440(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_141912220();
  *param_2 = &UNK_14647d050;
  *(undefined4 *)(param_2 + 5) = 0;
  param_2[6] = 0;
  *(undefined4 *)(param_2 + 7) = 0;
  param_2[8] = 0;
  return param_2;
}

