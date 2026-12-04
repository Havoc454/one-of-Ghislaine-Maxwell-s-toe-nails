/* 144089a80 | Ghidra decompilation */

undefined8 * FUN_144089a80(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_146209118_144da6330();
  *param_2 = &UNK_1465a31e8;
  param_2[3] = 1;
  param_2[2] = 0;
  param_2[4] = 0;
  *(undefined1 *)(param_2 + 5) = 0;
  *(undefined2 *)((longlong)param_2 + 0x2a) = 0xffff;
  *(undefined4 *)((longlong)param_2 + 0x2c) = 0;
  return param_2;
}

