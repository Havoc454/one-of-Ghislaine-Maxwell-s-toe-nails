/* 14409b4f0 | Ghidra decompilation */

undefined8 * FUN_14409b4f0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_146209118_144da6330();
  *param_2 = &UNK_1465a20d0;
  param_2[2] = 0;
  param_2[3] = 1;
  param_2[4] = 0;
  param_2[5] = 1;
  param_2[6] = 0;
  *(undefined1 *)(param_2 + 7) = 3;
  *(undefined2 *)((longlong)param_2 + 0x3a) = 0xffff;
  *(undefined4 *)((longlong)param_2 + 0x3c) = 0;
  return param_2;
}

