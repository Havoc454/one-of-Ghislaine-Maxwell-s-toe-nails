/* 1443524d0 | Ghidra decompilation */

undefined8 * FUN_1443524d0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1408995f0();
  *param_2 = &UNK_1465e5a50;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  *(undefined4 *)(param_2 + 7) = 0xbf800000;
  return param_2;
}

