/* 14493fba0 | Ghidra decompilation */

undefined8 * FUN_14493fba0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_146209118_144da6330();
  *(undefined4 *)(param_2 + 2) = 1;
  *param_2 = &UNK_1466975b0;
  param_2[8] = 0;
  *(undefined4 *)(param_2 + 9) = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  *(undefined1 *)(param_2 + 7) = 1;
  param_2[0xb] = 0;
  *(undefined4 *)(param_2 + 0xc) = 0;
  *(undefined1 *)(param_2 + 10) = 1;
  param_2[0xd] = 0;
  *(undefined4 *)(param_2 + 0xe) = 0;
  *(undefined1 *)((longlong)param_2 + 0x9f) = 0;
  *(undefined4 *)(param_2 + 0x13) = 0;
  *(undefined1 (*) [16])(param_2 + 0x11) = ZEXT416(0);
  param_2[0xf] = 0xffffffffffffffff;
  *(undefined2 *)(param_2 + 0x10) = 0xffff;
  return param_2;
}

