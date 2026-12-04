/* 1422bbb10 | Ghidra decompilation */

undefined8 * FUN_1422bbb10(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1461a1ac0_145869570();
  *param_2 = &UNK_1461a2600;
  param_2[1] = &UNK_1461a2978;
  param_2[2] = &UNK_1461a2988;
  param_2[3] = &UNK_1461a2998;
  param_2[4] = &UNK_1461a29a8;
  param_2[5] = &UNK_1461a29b8;
  FUN_141502c50(param_2 + 99);
  FUN_141502c50(param_2 + 0x65);
  *(undefined4 *)(param_2 + 0x67) = 0xffffffff;
  *(undefined8 *)((longlong)param_2 + 0x33c) = 0;
  *(undefined8 *)((longlong)param_2 + 0x344) = 0;
  *(undefined8 *)((longlong)param_2 + 0x34c) = 0xffffffffffffffff;
  *(undefined4 *)((longlong)param_2 + 0x354) = 0;
  *(undefined1 *)(param_2 + 0x6b) = 0;
  return param_2;
}

