/* 142327c80 | Ghidra decompilation */

undefined8 * FUN_142327c80(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1461ba970_142327960();
  *(undefined4 *)(param_2 + 0xd) = 0;
  param_2[0xe] = 0;
  param_2[0xc] = &UNK_146317120;
  *param_2 = &UNK_1461bf180;
  param_2[1] = &UNK_1461bf128;
  param_2[2] = &UNK_1461bf138;
  param_2[3] = &UNK_1461bf148;
  param_2[4] = &UNK_1461bf158;
  param_2[5] = &UNK_1461bf168;
  return param_2;
}

