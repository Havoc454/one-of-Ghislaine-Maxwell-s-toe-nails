/* 14170ed10 | Ghidra decompilation */

undefined8 * FUN_14170ed10(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined4 *)(param_2 + 1) = 0xbf800000;
  FUN_14170ed80(param_2 + 2);
  FUN_14170ed80(param_2 + 0xf);
  param_2[0x1d] = 0;
  *(undefined4 *)(param_2 + 0x1e) = 0;
  param_2[0x1f] = 0;
  *(undefined4 *)(param_2 + 0x20) = 0;
  *(undefined4 *)(param_2 + 0x1c) = 0;
  *(undefined4 *)((longlong)param_2 + 0xe3) = 0;
  return param_2;
}

