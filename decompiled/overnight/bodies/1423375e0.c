/* 1423375e0 | Ghidra decompilation */

undefined8 * FUN_1423375e0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1461b7070_1418cfe70();
  *param_2 = &UNK_1461b8300;
  param_2[1] = &UNK_1461b8398;
  param_2[2] = &UNK_1461b83a8;
  param_2[3] = &UNK_1461b83b8;
  param_2[4] = &UNK_1461b83c8;
  param_2[5] = &UNK_1461b83d8;
  param_2[10] = &UNK_1461b83e8;
  param_2[0xb] = 0;
  *(undefined4 *)(param_2 + 0xd) = 0;
  param_2[0xe] = 0;
  param_2[0xc] = &UNK_146317120;
  param_2[0x10] = 0;
  return param_2;
}

