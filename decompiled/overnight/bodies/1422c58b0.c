/* 1422c58b0 | Ghidra decompilation */

undefined8 * FUN_1422c58b0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_14619e340_145bc6510();
  *param_2 = &UNK_14619eba0;
  param_2[1] = &UNK_14619ef28;
  param_2[2] = &UNK_14619ef38;
  param_2[3] = &UNK_14619ef48;
  param_2[4] = &UNK_14619ef58;
  param_2[5] = &UNK_14619ef68;
  *(undefined4 *)(param_2 + 0x51) = 0;
  param_2[0x52] = 0;
  param_2[0x50] = &UNK_146317120;
  *(undefined4 *)(param_2 + 0x54) = 0;
  param_2[0x55] = 0;
  param_2[0x53] = &UNK_146317120;
  *(undefined4 *)(param_2 + 0x57) = 0;
  param_2[0x58] = 0;
  param_2[0x56] = &UNK_146317120;
  param_2[0x59] = 0;
  param_2[0x5a] = 0;
  param_2[0x5b] = 0;
  param_2[0x5c] = 0x7f7fffff333fc632;
  param_2[0x5d] = 0x100000001;
  *(undefined8 *)((longlong)param_2 + 0x2f5) = 0;
  param_2[0x5e] = 0;
  *(undefined2 *)((longlong)param_2 + 0x2fd) = 0x101;
  *(undefined1 *)((longlong)param_2 + 0x2ff) = 1;
  LOCK();
  *(uint *)(param_2 + 0x29) = *(uint *)(param_2 + 0x29) | 8;
  UNLOCK();
  return param_2;
}

