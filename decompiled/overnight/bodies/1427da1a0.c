/* 1427da1a0 | Ghidra decompilation */

undefined8 * FUN_1427da1a0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1462f2660_145879170();
  *param_2 = &UNK_1462f1720;
  param_2[0xf] = 0xe3a5566327c36328;
  param_2[0x10] = 0x535f608f25de0acd;
  *(undefined1 *)(param_2 + 0x11) = 1;
  *(undefined8 *)((longlong)param_2 + 0x8c) = 0x753000000000;
  *(undefined4 *)((longlong)param_2 + 0x94) = 0;
  return param_2;
}

