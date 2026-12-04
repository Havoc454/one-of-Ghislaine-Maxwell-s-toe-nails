/* 1446048e0 | Ghidra decompilation */

undefined8 * FUN_1446048e0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x40490fd400000000;
  param_2[1] = 0x42480000;
  *(undefined4 *)((longlong)param_2 + 0xf) = 0;
  *(undefined1 *)((longlong)param_2 + 0x13) = 1;
  return param_2;
}

