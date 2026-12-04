/* 142338970 | Ghidra decompilation */

undefined8 * FUN_142338970(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1461b7070_1418cfe70();
  *(undefined4 *)(param_2 + 0xc) = 0;
  param_2[0xd] = 0;
  param_2[0xb] = &UNK_146317120;
  *param_2 = &UNK_1461be110;
  param_2[1] = &UNK_1461bc1b8;
  param_2[2] = &UNK_1461bc1c8;
  param_2[3] = &UNK_1461bc1d8;
  param_2[4] = &UNK_1461bc1e8;
  param_2[5] = &UNK_1461bc1f8;
  param_2[10] = &UNK_1461bc208;
  return param_2;
}

