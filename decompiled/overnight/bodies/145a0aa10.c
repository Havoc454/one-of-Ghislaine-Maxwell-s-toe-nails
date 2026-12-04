/* 145a0aa10 | Ghidra decompilation */

undefined8 * FUN_145a0aa10(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_145885620();
  *param_2 = &UNK_1465c6ca0;
  *(undefined4 *)(param_2 + 4) = 0xfb50bb14;
  return param_2;
}

