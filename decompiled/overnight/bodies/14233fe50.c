/* 14233fe50 | Ghidra decompilation */

undefined8 * FUN_14233fe50(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1461b4740_1419c37d0();
  *param_2 = &UNK_1461b6090;
  param_2[1] = &UNK_1461b6138;
  param_2[2] = &UNK_1461b6148;
  param_2[3] = &UNK_1461b6158;
  param_2[4] = &UNK_1461b6168;
  param_2[5] = &UNK_1461b6178;
  FUN_14132b730(param_2 + 0xc);
  FUN_14132b730(param_2 + 0xf);
  *(undefined2 *)(param_2 + 0x14) = 0x100;
  param_2[0x12] = 0;
  param_2[0x13] = 0;
  *(undefined4 *)((longlong)param_2 + 0xa4) = 0;
  *(undefined1 *)(param_2 + 0x15) = 0;
  return param_2;
}

