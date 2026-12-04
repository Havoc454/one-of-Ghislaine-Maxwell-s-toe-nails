/* 1458c2510 | Ghidra decompilation */

undefined4 * FUN_1458c2510(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 1) = 0;
  *(undefined8 *)(param_2 + 3) = 0x40a0000040a00000;
  *(undefined8 *)(param_2 + 5) = 0x3dcccccd;
  return param_2;
}

