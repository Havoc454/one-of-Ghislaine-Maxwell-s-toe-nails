/* 145e9c420 | Ghidra decompilation */

undefined8 * FUN_145e9c420(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_141b67c10();
  *param_2 = &UNK_14671e740;
  param_2[7] = 0;
  param_2[8] = 0;
  *(undefined4 *)((longlong)param_2 + 0x47) = 0;
  return param_2;
}

