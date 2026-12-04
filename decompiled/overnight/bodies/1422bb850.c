/* 1422bb850 | Ghidra decompilation */

undefined8 * FUN_1422bb850(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_14630f060_140fde930();
  *param_2 = &UNK_1461a2f00;
  param_2[1] = &UNK_1461a30e8;
  param_2[2] = &UNK_1461a30f8;
  param_2[3] = &UNK_1461a3108;
  param_2[4] = &UNK_1461a3118;
  param_2[5] = &UNK_1461a3128;
  LOCK();
  *(uint *)(param_2 + 0x29) = *(uint *)(param_2 + 0x29) | 8;
  UNLOCK();
  return param_2;
}

