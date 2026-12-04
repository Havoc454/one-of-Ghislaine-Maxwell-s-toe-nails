/* 1448c44c0 | Ghidra decompilation */

undefined8 * FUN_1448c44c0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1406ed810();
  *param_2 = &UNK_1466915b0;
  *(undefined4 *)(param_2 + 3) = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  return param_2;
}

