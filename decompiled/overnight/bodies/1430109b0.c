/* 1430109b0 | Ghidra decompilation */

undefined8 * FUN_1430109b0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0xbb800004000;
  param_2[1] = 0xfa000000bb8;
  *(undefined4 *)(param_2 + 2) = 4000;
  return param_2;
}

