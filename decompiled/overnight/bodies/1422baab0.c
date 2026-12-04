/* 1422baab0 | Ghidra decompilation */

undefined8 * FUN_1422baab0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_14630f060_140fde930();
  *param_2 = &UNK_1461a8b00;
  param_2[1] = &UNK_1461a8ce8;
  param_2[2] = &UNK_1461a8cf8;
  param_2[3] = &UNK_1461a8d08;
  param_2[4] = &UNK_1461a8d18;
  param_2[5] = &UNK_1461a8d28;
  param_2[0x2b] = 0;
  param_2[0x2c] = 0;
  param_2[0x2d] = 0;
  param_2[0x2e] = 0;
  *(undefined8 *)((longlong)param_2 + 0x164) = 0;
  *(undefined8 *)((longlong)param_2 + 0x16c) = 0;
  *(undefined8 *)((longlong)param_2 + 0x174) = 0;
  *(undefined8 *)((longlong)param_2 + 0x17c) = 0;
  return param_2;
}

