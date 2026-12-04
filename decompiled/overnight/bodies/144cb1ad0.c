/* 144cb1ad0 | Ghidra decompilation */

undefined8 * FUN_144cb1ad0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_141b67c10();
  *param_2 = &UNK_14671e7a0;
  param_2[7] = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  param_2[0xc] = &UNK_1467203f0;
  return param_2;
}

