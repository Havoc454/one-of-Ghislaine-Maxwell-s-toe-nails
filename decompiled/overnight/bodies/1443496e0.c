/* 1443496e0 | Ghidra decompilation */

undefined8 * FUN_1443496e0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_141c170c0(param_2 + 1);
  *param_2 = &UNK_1465e8550;
  param_2[10] = 0;
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  *(undefined4 *)(param_2 + 9) = 0x8451f94f;
  return param_2;
}

