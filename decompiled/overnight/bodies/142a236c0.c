/* 142a236c0 | Ghidra decompilation */

undefined4 * FUN_142a236c0(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 1) = 0x3f8000003f800000;
  *(undefined8 *)(param_2 + 3) = 0x4080000040800000;
  param_2[5] = 1;
  *(undefined2 *)(param_2 + 6) = 0;
  return param_2;
}

