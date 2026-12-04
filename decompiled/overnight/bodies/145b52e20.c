/* 145b52e20 | Ghidra decompilation */

undefined8 * FUN_145b52e20(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419181c0();
  *param_2 = &UNK_146692f90;
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  *(undefined8 *)((longlong)param_2 + 0x41) = 0;
  *(undefined8 *)((longlong)param_2 + 0x49) = 0;
  *(undefined8 *)((longlong)param_2 + 0x51) = 0;
  *(undefined8 *)((longlong)param_2 + 0x59) = 0;
  *(undefined8 *)((longlong)param_2 + 100) = 0x643f800000;
  *(undefined4 *)((longlong)param_2 + 0x73) = 0;
  *(undefined8 *)((longlong)param_2 + 0x6c) = 0;
  *(undefined1 (*) [16])(param_2 + 0xf) = ZEXT416(0);
  param_2[0x11] = 0x3e80000000000000;
  *(undefined2 *)(param_2 + 0x12) = 0;
  *(undefined1 *)((longlong)param_2 + 0x92) = 0;
  *(undefined4 *)((longlong)param_2 + 0x94) = 0;
  return param_2;
}

