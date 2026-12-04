/* 1458eb740 | Ghidra decompilation */

undefined8 * FUN_1458eb740(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1458eb780();
  *param_2 = &UNK_1465c6450;
  *(undefined4 *)(param_2 + 3) = 0;
  return param_2;
}

