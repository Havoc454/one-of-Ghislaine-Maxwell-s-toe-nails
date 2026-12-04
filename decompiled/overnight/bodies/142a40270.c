/* 142a40270 | Ghidra decompilation */

undefined8 * FUN_142a40270(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_146311bd0_145912a20();
  *param_2 = &UNK_146311690;
  param_2[1] = &UNK_146311a98;
  param_2[2] = &UNK_146311aa8;
  param_2[3] = &UNK_146311ab8;
  param_2[4] = &UNK_146311ac8;
  param_2[5] = &UNK_146311ad8;
  param_2[0x9a] = 0;
  param_2[0x9b] = 0;
  *(undefined4 *)(param_2 + 0x9c) = 0;
  *(undefined8 *)((longlong)param_2 + 0x4e4) = 0x1000000ffffffff;
  *(undefined8 *)((longlong)param_2 + 0x4ec) = 0xffffffffffffffff;
  FUN_14066a740(param_2);
  return param_2;
}

