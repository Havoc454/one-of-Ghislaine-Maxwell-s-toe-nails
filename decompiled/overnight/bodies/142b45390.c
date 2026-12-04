/* 142b45390 | Ghidra decompilation */

undefined4 * FUN_142b45390(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined2 *)(param_2 + 2) = 1;
  param_2[3] = 0x3e4ccccd;
  FUN_145801370(param_2 + 4);
  param_2[1] = 0xec2f71e1;
  return param_2;
}

