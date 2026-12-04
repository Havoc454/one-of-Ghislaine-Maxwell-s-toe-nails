/* 142a37110 | Ghidra decompilation */

undefined8 * FUN_142a37110(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_146317ad0_145b3c580();
  param_2[0x40] = 0;
  *(undefined4 *)(param_2 + 0x41) = 0;
  *param_2 = &UNK_14631b420;
  param_2[1] = &UNK_14631b798;
  param_2[2] = &UNK_14631b7a8;
  param_2[3] = &UNK_14631b7b8;
  param_2[4] = &UNK_14631b7c8;
  param_2[5] = &UNK_14631b7d8;
  return param_2;
}

