/* 144ca50c0 | Ghidra decompilation */

undefined8 * FUN_144ca50c0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_14671d1f8;
  *(undefined4 *)(param_2 + 1) = 0;
  param_2[2] = 0;
  FUN_144ca5110(param_2 + 3);
  param_2[7] = 0;
  return param_2;
}

