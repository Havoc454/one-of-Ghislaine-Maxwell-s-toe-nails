/* 142a453a0 | Ghidra decompilation */

undefined8 * FUN_142a453a0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_14630f060_140fde930();
  *param_2 = &UNK_14630f3c0;
  param_2[1] = &UNK_14619d408;
  param_2[2] = &UNK_14619d418;
  param_2[3] = &UNK_14619d428;
  param_2[4] = &UNK_14619d438;
  param_2[5] = &UNK_14619d448;
  param_2[0x2b] = 0;
  *(undefined2 *)(param_2 + 0x2c) = 0;
  return param_2;
}

