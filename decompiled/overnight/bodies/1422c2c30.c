/* 1422c2c30 | Ghidra decompilation */

undefined8 * FUN_1422c2c30(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_14630f060_140fde930();
  *param_2 = &UNK_1461a1460;
  param_2[1] = &UNK_1461a1648;
  param_2[2] = &UNK_1461a1658;
  param_2[3] = &UNK_1461a1668;
  param_2[4] = &UNK_1461a1678;
  param_2[5] = &UNK_1461a1688;
  param_2[0x2b] = 0;
  param_2[0x2c] = 0;
  param_2[0x2d] = 0;
  param_2[0x2e] = 0;
  param_2[0x2f] = 0;
  param_2[0x30] = 0;
  param_2[0x31] = 0;
  param_2[0x32] = 0;
  LOCK();
  *(uint *)(param_2 + 0x29) = *(uint *)(param_2 + 0x29) | 8;
  UNLOCK();
  return param_2;
}

