/* 145996b60 | Ghidra decompilation */

undefined8 * FUN_145996b60(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_141c9a440();
  *param_2 = &UNK_1464779d0;
  *(undefined4 *)(param_2 + 9) = 1;
  return param_2;
}

