/* 145b4e990 | Ghidra decompilation */

undefined8 * FUN_145b4e990(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14189bc80();
  *param_2 = &UNK_146646960;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  FUN_141885ad0((longlong)param_2 + 0x1c);
  FUN_141885ad0((longlong)param_2 + 0x2c);
  FUN_141885ad0((longlong)param_2 + 0x3c);
  FUN_141885ad0((longlong)param_2 + 0x4c);
  FUN_141885ad0((longlong)param_2 + 0x5c);
  *(undefined8 *)((longlong)param_2 + 0x6c) = 0x3f800000;
  *(undefined8 *)((longlong)param_2 + 0x74) = 0x3f80000000000000;
  *(undefined1 (*) [16])((longlong)param_2 + 0x7c) = ZEXT416(0);
  return param_2;
}

