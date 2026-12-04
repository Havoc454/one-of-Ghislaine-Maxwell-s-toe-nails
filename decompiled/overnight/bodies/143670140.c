/* 143670140 | Ghidra decompilation */

undefined8 * FUN_143670140(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1402e5250();
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_1464875e0;
  InitObject_VTable_146484c40_1402e51b0(param_2 + 2);
  param_2[2] = &UNK_146486170;
  FUN_143660990(param_2 + 10);
  param_2[0x1c] = 0;
  *(undefined1 *)(param_2 + 0x1d) = 0;
  param_2[0x12] = 0;
  param_2[0x13] = 0;
  *(undefined8 *)((longlong)param_2 + 0x9c) = 0;
  *(undefined8 *)((longlong)param_2 + 0xa4) = 0;
  *(undefined1 (*) [32])(param_2 + 0x16) = ZEXT432(0);
  *(undefined1 (*) [32])((longlong)param_2 + 0xbc) = ZEXT432(0);
  return param_2;
}

