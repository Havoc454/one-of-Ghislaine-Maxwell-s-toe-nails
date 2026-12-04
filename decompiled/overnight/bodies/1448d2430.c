/* 1448d2430 | Ghidra decompilation */

undefined8 * FUN_1448d2430(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_14668daf0;
  FUN_141a335e0(param_2 + 1);
  param_2[1] = &UNK_1466931a0;
  param_2[2] = 0;
  param_2[3] = 0;
  *(undefined4 *)(param_2 + 4) = 0xbf800000;
  return param_2;
}

