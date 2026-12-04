/* 142350310 | Ghidra decompilation */

undefined8 * FUN_142350310(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1461b34d0_1458f21a0();
  *param_2 = &UNK_1461b35c0;
  param_2[1] = &UNK_1461b3658;
  param_2[2] = &UNK_1461b3668;
  param_2[3] = &UNK_1461b3678;
  param_2[4] = &UNK_1461b3688;
  param_2[5] = &UNK_1461b3698;
  InitObject_VTable_146310470_141223420(param_2 + 8);
  param_2[8] = &UNK_14631a9a0;
  param_2[9] = &UNK_1461a7608;
  param_2[10] = &UNK_1461a7618;
  param_2[0xb] = &UNK_1461a7628;
  param_2[0xc] = &UNK_1461a7638;
  param_2[0xd] = &UNK_1461a7648;
  param_2[0x43] = 0;
  param_2[0x40] = 0;
  param_2[0x41] = 0;
  *(undefined4 *)(param_2 + 0x42) = 0;
  return param_2;
}

