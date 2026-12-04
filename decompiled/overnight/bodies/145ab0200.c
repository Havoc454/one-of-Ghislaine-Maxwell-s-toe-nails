/* 145ab0200 | Ghidra decompilation */

undefined8 * FUN_145ab0200(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14189bc80();
  *param_2 = &UNK_1466474e0;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  param_2[4] = 0;
  FUN_1419c9c30(param_2 + 5);
  param_2[0xf] = 0x3f8000003f800000;
  param_2[0x10] = 0x3f8000003f800000;
  param_2[0x11] = 0x3f800000;
  param_2[0x12] = 0;
  return param_2;
}

