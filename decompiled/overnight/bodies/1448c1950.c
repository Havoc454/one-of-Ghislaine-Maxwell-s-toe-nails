/* 1448c1950 | Ghidra decompilation */

undefined8 * FUN_1448c1950(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_1466941c8;
  param_2[1] = &UNK_14671d1f8;
  *(undefined4 *)(param_2 + 2) = 0;
  param_2[3] = 0;
  FUN_144ca5110(param_2 + 4);
  param_2[8] = 0;
  return param_2 + 1;
}

