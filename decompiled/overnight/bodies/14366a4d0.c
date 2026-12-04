/* 14366a4d0 | Ghidra decompilation */

undefined8 * FUN_14366a4d0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1402e5250();
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_1464874c0;
  InitObject_VTable_146484c40_1402e51b0(param_2 + 2);
  param_2[2] = &UNK_146486030;
  FUN_14365a5c0(param_2 + 10);
  param_2[0xe] = 0;
  *(undefined4 *)(param_2 + 0xf) = 0;
  param_2[0x16] = 0;
  *(undefined1 *)(param_2 + 0x17) = 0;
  param_2[0x10] = 0;
  param_2[0x11] = 0;
  param_2[0x12] = 0;
  param_2[0x13] = 0;
  *(undefined8 *)((longlong)param_2 + 0x8c) = 0;
  *(undefined8 *)((longlong)param_2 + 0x94) = 0;
  *(undefined8 *)((longlong)param_2 + 0x9c) = 0;
  *(undefined8 *)((longlong)param_2 + 0xa4) = 0;
  return param_2;
}

