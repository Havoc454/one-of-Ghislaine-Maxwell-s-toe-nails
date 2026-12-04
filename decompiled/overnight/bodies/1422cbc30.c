/* 1422cbc30 | Ghidra decompilation */

undefined8 * FUN_1422cbc30(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_14630f060_140fde930();
  *param_2 = &UNK_14619d520;
  param_2[1] = &UNK_14619d708;
  param_2[2] = &UNK_14619d718;
  param_2[3] = &UNK_14619d728;
  param_2[4] = &UNK_14619d738;
  param_2[5] = &UNK_14619d748;
  param_2[0x2b] = &UNK_14619d760;
  *(undefined4 *)(param_2 + 0x2c) = 0;
  param_2[0x2e] = 0;
  param_2[0x2f] = 0;
  param_2[0x30] = 0;
  *(undefined4 *)(param_2 + 0x31) = 0x3f800000;
  *(undefined2 *)((longlong)param_2 + 0x18c) = 0;
  return param_2;
}

