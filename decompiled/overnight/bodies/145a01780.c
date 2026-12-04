/* 145a01780 | Ghidra decompilation */

undefined8 * FUN_145a01780(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_145894b30();
  *param_2 = &UNK_1463e4fc0;
  *(undefined2 *)(param_2 + 5) = 0;
  return param_2;
}

