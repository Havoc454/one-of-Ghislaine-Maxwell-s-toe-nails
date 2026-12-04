/* 1422ccbe0 | Ghidra decompilation */

undefined8 * FUN_1422ccbe0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_14630f060_140fde930();
  *param_2 = &UNK_14619cf10;
  param_2[1] = &UNK_14619d0f8;
  param_2[2] = &UNK_14619d108;
  param_2[3] = &UNK_14619d118;
  param_2[4] = &UNK_14619d128;
  param_2[5] = &UNK_14619d138;
  param_2[0x2c] = 0;
  param_2[0x2d] = 0;
  param_2[0x2b] = &UNK_146317120;
  *(undefined4 *)(param_2 + 0x2e) = 0;
  *(undefined1 *)((longlong)param_2 + 0x174) = 0;
  *(undefined1 (*) [32])(param_2 + 0x2f) = ZEXT432(0);
  *(undefined1 (*) [32])((longlong)param_2 + 0x181) = ZEXT432(0);
  LOCK();
  *(uint *)(param_2 + 0x29) = *(uint *)(param_2 + 0x29) | 8;
  UNLOCK();
  return param_2;
}

