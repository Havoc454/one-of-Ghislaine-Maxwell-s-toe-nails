/* 1458b9ba0 | Ghidra decompilation */

undefined8 * FUN_1458b9ba0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = &UNK_146719e50;
  FUN_1458b9c50(param_2 + 3);
  FUN_1458b9c50((longlong)param_2 + 0x24);
  FUN_1458b9c50(param_2 + 6);
  FUN_1458b9c50((longlong)param_2 + 0x3c);
  FUN_1458b9c50(param_2 + 9);
  FUN_1458b9c50((longlong)param_2 + 0x54);
  FUN_1458b9c50(param_2 + 0xc);
  FUN_1458b9c50((longlong)param_2 + 0x6c);
  *(undefined4 *)(param_2 + 0xf) = 0x41f00000;
  *(undefined1 *)((longlong)param_2 + 0x7c) = 0;
  *(undefined4 *)(param_2 + 0x10) = 0x43480000;
  *(undefined1 *)((longlong)param_2 + 0x84) = 1;
  param_2[0x11] = 0x3f80000041200000;
  return param_2;
}

