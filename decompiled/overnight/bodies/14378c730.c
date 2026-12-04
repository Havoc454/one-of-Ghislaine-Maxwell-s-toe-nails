/* 14378c730 | Ghidra decompilation */

undefined4 * FUN_14378c730(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x1000101;
  *(undefined1 *)(param_2 + 1) = 0;
  *(undefined8 *)(param_2 + 2) = 0x3dcccccd3e99999a;
  param_2[4] = 0x1010101;
  *(undefined1 *)(param_2 + 5) = 1;
  *(undefined2 *)((longlong)param_2 + 0x15) = 0;
  return param_2;
}

