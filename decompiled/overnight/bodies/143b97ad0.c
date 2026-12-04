/* 143b97ad0 | Ghidra decompilation */

undefined8 * FUN_143b97ad0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x4170000042c80000;
  param_2[1] = 0x41f00000;
  *(undefined1 *)(param_2 + 2) = 1;
  *(undefined4 *)((longlong)param_2 + 0x14) = 0x42960000;
  *(undefined1 *)(param_2 + 3) = 0;
  *(undefined4 *)((longlong)param_2 + 0x1c) = 0x3f800000;
  return param_2;
}

