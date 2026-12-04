/* 142a43760 | Ghidra decompilation */

undefined8 * FUN_142a43760(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_146310470_141223420();
  *param_2 = &UNK_1463100a0;
  param_2[1] = &UNK_1463103f8;
  param_2[2] = &UNK_146310408;
  param_2[3] = &UNK_146310418;
  param_2[4] = &UNK_146310428;
  param_2[5] = &UNK_146310438;
  param_2[0x38] = 0;
  param_2[0x39] = 0;
  param_2[0x3a] = 0;
  param_2[0x3b] = 0;
  *(undefined4 *)(param_2 + 0x3c) = 0;
  return param_2;
}

