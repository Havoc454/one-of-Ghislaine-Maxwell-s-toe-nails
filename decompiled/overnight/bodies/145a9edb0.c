/* 145a9edb0 | Ghidra decompilation */

undefined8 * FUN_145a9edb0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14189bc80();
  *param_2 = &UNK_1466480e0;
  FUN_1419c9c30(param_2 + 2);
  param_2[0xc] = 0x41200000;
  FUN_141885ad0(param_2 + 0xd);
  param_2[0xf] = 0;
  param_2[0x10] = 0;
  param_2[0x11] = 0;
  param_2[0x12] = 0;
  return param_2;
}

