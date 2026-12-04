/* 1427fb140 | Ghidra decompilation */

undefined8 * FUN_1427fb140(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1462f76c0_145a7f7d0(param_2,0,9,0,0);
  *param_2 = &UNK_1462f94e0;
  *(undefined1 *)(param_2 + 0x22) = 0;
  param_2[0x23] = 0;
  param_2[0x24] = 0;
  *(undefined4 *)(param_2 + 0x25) = 0xbf800000;
  param_2[0x26] = 0;
  param_2[0x27] = 0;
  param_2[0x28] = 0;
  *(undefined4 *)(param_2 + 0x28) = 5;
  *(undefined4 *)(param_2 + 0x52) = 0;
  *(undefined2 *)(param_2 + 0x56) = 0x101;
  *(undefined1 *)((longlong)param_2 + 0x2b2) = 1;
  *(undefined8 *)((longlong)param_2 + 0x2b4) = 0;
  *(undefined2 *)((longlong)param_2 + 700) = 0x101;
  *(undefined1 *)((longlong)param_2 + 0x2be) = 1;
  param_2[0x58] = 0;
  *(undefined4 *)(param_2 + 0x59) = 0x1ffff;
  param_2[0x5a] = 0;
  param_2[0x5c] = 0;
  param_2[0x5d] = 0;
  *(undefined8 *)((longlong)param_2 + 0x2ea) = 0;
  *(undefined8 *)((longlong)param_2 + 0x2f2) = 0;
  param_2[0x54] = &UNK_1462f9cf0;
  *(undefined2 *)(param_2 + 0x60) = 0;
  return param_2;
}

