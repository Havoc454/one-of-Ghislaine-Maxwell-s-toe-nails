/* 14233c340 | Ghidra decompilation */

undefined8 * FUN_14233c340(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1461b5c70_14589cf30();
  *param_2 = &UNK_1461b6ca0;
  param_2[1] = &UNK_1461b6da0;
  param_2[2] = &UNK_1461b6db0;
  param_2[3] = &UNK_1461b6dc0;
  param_2[4] = &UNK_1461b6dd0;
  param_2[5] = &UNK_1461b6de0;
  param_2[0x30] = 0;
  param_2[0x31] = 0;
  param_2[0x32] = 0;
  param_2[0x33] = 0;
  *(undefined1 *)(param_2 + 0x34) = 1;
  return param_2;
}

