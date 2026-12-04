/* 142a42790 | Ghidra decompilation */

undefined8 * FUN_142a42790(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_146310470_141223420();
  *param_2 = &UNK_146310820;
  param_2[1] = &UNK_146310b78;
  param_2[2] = &UNK_146310b88;
  param_2[3] = &UNK_146310b98;
  param_2[4] = &UNK_146310ba8;
  param_2[5] = &UNK_146310bb8;
  *(undefined4 *)(param_2 + 0x38) = 0;
  *(undefined8 *)((longlong)param_2 + 0x1c4) = 0;
  return param_2;
}

