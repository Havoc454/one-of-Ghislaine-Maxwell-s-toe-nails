/* 142a34f00 | Ghidra decompilation */

undefined8 * FUN_142a34f00(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_146310470_141223420();
  param_2[0x38] = 0;
  *(undefined4 *)(param_2 + 0x39) = 0;
  *param_2 = &UNK_14631b7f0;
  param_2[1] = &UNK_146310b78;
  param_2[2] = &UNK_146310b88;
  param_2[3] = &UNK_146310b98;
  param_2[4] = &UNK_146310ba8;
  param_2[5] = &UNK_146310bb8;
  return param_2;
}

