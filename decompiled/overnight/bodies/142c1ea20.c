/* 142c1ea20 | Ghidra decompilation */

undefined8 * FUN_142c1ea20(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1458aab90();
  *param_2 = &UNK_14634a5b0;
  param_2[4] = 0;
  param_2[5] = 0x3f80000000000000;
  return param_2;
}

