/* 1442b16b0 | Ghidra decompilation */

undefined8 * FUN_1442b16b0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1442b1430();
  *param_2 = &UNK_1465d0600;
  *(undefined4 *)(param_2 + 3) = 0;
  return param_2;
}

