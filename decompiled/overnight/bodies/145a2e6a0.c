/* 145a2e6a0 | Ghidra decompilation */

undefined8 * FUN_145a2e6a0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1458a37b0();
  *param_2 = &UNK_1463d37d0;
  param_2[3] = 0;
  param_2[4] = 0;
  *(undefined1 *)(param_2 + 5) = 1;
  return param_2;
}

