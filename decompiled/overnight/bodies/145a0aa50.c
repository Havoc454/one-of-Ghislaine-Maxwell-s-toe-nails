/* 145a0aa50 | Ghidra decompilation */

undefined8 * FUN_145a0aa50(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_145885620();
  *param_2 = &UNK_1465c6c30;
  *(undefined4 *)(param_2 + 4) = 0xb69033ba;
  return param_2;
}

