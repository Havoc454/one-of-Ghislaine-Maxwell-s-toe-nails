/* 142beb120 | Ghidra decompilation */

undefined8 * FUN_142beb120(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_141208450();
  *param_2 = &UNK_14633ed30;
  *(undefined4 *)(param_2 + 3) = 0x3f800000;
  param_2[4] = 0;
  return param_2;
}

