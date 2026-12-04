/* 14170d330 | Ghidra decompilation */

undefined4 * FUN_14170d330(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x34;
  *(undefined8 *)(param_2 + 1) = 0x3f80000000000000;
  param_2[3] = 0;
  return param_2;
}

