/* 14302b680 | Ghidra decompilation */

undefined4 * FUN_14302b680(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 2) = 0;
  *(undefined8 *)(param_2 + 4) = 0xc3c99c43dcccccd;
  *(undefined8 *)(param_2 + 6) = 0;
  return param_2;
}

