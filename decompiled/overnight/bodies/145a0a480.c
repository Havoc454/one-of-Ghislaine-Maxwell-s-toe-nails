/* 145a0a480 | Ghidra decompilation */

undefined8 * FUN_145a0a480(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_145890f10();
  *param_2 = &UNK_146384c20;
  *(undefined4 *)(param_2 + 3) = 0;
  return param_2;
}

