/* 1458012f0 | Ghidra decompilation */

undefined8 * FUN_1458012f0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x3e19999a43960000;
  *(undefined4 *)(param_2 + 1) = 0x3f800000;
  param_2[2] = 0;
  return param_2;
}

