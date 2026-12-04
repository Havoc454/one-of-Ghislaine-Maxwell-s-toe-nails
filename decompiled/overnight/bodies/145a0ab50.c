/* 145a0ab50 | Ghidra decompilation */

undefined8 * FUN_145a0ab50(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419130b0();
  *param_2 = &UNK_1465fd4b0;
  *(undefined4 *)(param_2 + 5) = 0;
  return param_2;
}

