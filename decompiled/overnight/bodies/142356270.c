/* 142356270 | Ghidra decompilation */

undefined8 * FUN_142356270(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *(undefined1 (*) [16])(param_2 + 1) = ZEXT816(0);
  *param_2 = &UNK_1461bc450;
  InitObject_VTable_1461b2890_14583d8f0();
  param_2[3] = &UNK_1461b2670;
  param_2[0x13] = 0;
  *(undefined8 *)((longlong)param_2 + 0x9e) = 0;
  param_2[0x15] = 0;
  param_2[0x16] = 0;
  param_2[0x17] = 0;
  param_2[0x18] = 0;
  param_2[0x17] = 0;
  param_2[0x18] = 0;
  param_2[0x19] = 0;
  param_2[0x1a] = 0;
  CapturePerformanceCounter(param_2 + 0x1b);
  *(undefined4 *)(param_2 + 0x1c) = 0;
  *(undefined4 *)((longlong)param_2 + 0xe3) = 0;
  return param_2 + 3;
}

