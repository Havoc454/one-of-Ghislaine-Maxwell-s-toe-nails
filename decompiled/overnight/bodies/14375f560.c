/* 14375f560 | Ghidra decompilation */

undefined8 * FUN_14375f560(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x3dcccccd3f800000;
  *(undefined4 *)(param_2 + 1) = 0x3dcccccd;
  return param_2;
}

