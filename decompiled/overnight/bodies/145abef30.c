/* 145abef30 | Ghidra decompilation */

undefined8 * FUN_145abef30(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_146693e28;
  InitObject_VTable_1466906b8_145abefb0(param_2 + 1);
  param_2[1] = &UNK_146693de8;
  param_2[0xa3] = &UNK_14671def8;
  param_2[0xa4] = 0;
  param_2[0xa5] = 0;
  param_2[0xa6] = &UNK_14671def8;
  param_2[0xa7] = 0;
  param_2[0xa8] = 0;
  param_2[0xa9] = &UNK_14671def8;
  param_2[0xaa] = 0;
  param_2[0xab] = 0;
  return param_2;
}

