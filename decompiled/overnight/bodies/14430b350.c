/* 14430b350 | Ghidra decompilation */

undefined8 * FUN_14430b350(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined4 *)(param_2 + 1) = 0;
  *(undefined1 *)((longlong)param_2 + 0xc) = 0;
  param_2[2] = 0x3f8000003e99999a;
  return param_2;
}

