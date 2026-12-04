/* 142e64ca0 | Ghidra decompilation */

undefined8 * FUN_142e64ca0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1418d3150();
  *param_2 = &UNK_14638d6f0;
  param_2[6] = 0;
  *(undefined4 *)(param_2 + 7) = 0xbf800000;
  return param_2;
}

