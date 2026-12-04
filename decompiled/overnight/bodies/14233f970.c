/* 14233f970 | Ghidra decompilation */

undefined8 * FUN_14233f970(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  param_2[10] = 0;
  *(undefined1 (*) [32])(param_2 + 6) = ZEXT832(0);
  InitObject_VTable_1461b6a70_145870e60();
  *param_2 = &UNK_1461bdc10;
  param_2[1] = &UNK_1461bdcb0;
  param_2[2] = &UNK_1461bdcc0;
  param_2[3] = &UNK_1461bdcd0;
  param_2[4] = &UNK_1461bdce0;
  param_2[5] = &UNK_1461bdcf0;
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  *(ushort *)(param_2 + 0xd) = *(ushort *)(param_2 + 0xd) | 0x7ff;
  *(byte *)((longlong)param_2 + 0x6a) = *(byte *)((longlong)param_2 + 0x6a) & 0xe0 | 0xf;
  *(undefined8 *)((longlong)param_2 + 0x6c) = 0xffffffffffffffff;
  return param_2;
}

