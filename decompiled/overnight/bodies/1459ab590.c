/* 1459ab590 | Ghidra decompilation */

undefined8 * FUN_1459ab590(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14189bc80();
  *param_2 = &UNK_146647c50;
  param_2[2] = 0;
  param_2[3] = 0;
  *(undefined2 *)(param_2 + 4) = 1;
  *(undefined8 *)((longlong)param_2 + 0x24) = 0x3f80000000000000;
  *(undefined8 *)((longlong)param_2 + 0x2c) = 0x3f80000000000000;
  *(undefined8 *)((longlong)param_2 + 0x34) = 0x3f80000000000000;
  FUN_1459ab630(param_2 + 8);
  FUN_1459ab630(param_2 + 0xb);
  FUN_1459ab630(param_2 + 0xe);
  *(undefined1 *)(param_2 + 0x11) = 0;
  *(undefined4 *)((longlong)param_2 + 0x8c) = 0x3e666666;
  param_2[0x12] = 0;
  *(undefined1 *)(param_2 + 0x13) = 0;
  return param_2;
}

