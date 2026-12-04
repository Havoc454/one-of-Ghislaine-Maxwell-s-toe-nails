/* 145a25de0 | Ghidra decompilation */

undefined8 * FUN_145a25de0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_1463d7040;
  *(undefined4 *)(param_2 + 1) = 0;
  FUN_141238370(param_2 + 2);
  return param_2;
}

