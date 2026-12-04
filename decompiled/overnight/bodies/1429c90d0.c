/* 1429c90d0 | Ghidra decompilation */

undefined8 * FUN_1429c90d0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_14630b7d0;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  return param_2 + 1;
}

