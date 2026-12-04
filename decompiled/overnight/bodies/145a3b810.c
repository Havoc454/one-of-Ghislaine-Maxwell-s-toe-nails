/* 145a3b810 | Ghidra decompilation */

undefined8 * FUN_145a3b810(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1452bf9f0();
  *param_2 = &UNK_1463d53b0;
  *(undefined4 *)(param_2 + 3) = 0;
  param_2[4] = 0;
  return param_2;
}

