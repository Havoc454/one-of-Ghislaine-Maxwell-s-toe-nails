/* 14366fe40 | Ghidra decompilation */

undefined8 * FUN_14366fe40(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1402e5250();
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_146487310;
  InitObject_VTable_146484c40_1402e51b0(param_2 + 2);
  param_2[2] = &UNK_146485e50;
  FUN_143662880(param_2 + 10);
  param_2[0x1a] = 0;
  *(undefined1 *)(param_2 + 0x1b) = 0;
  *(undefined4 *)(param_2 + 0x19) = 0;
  param_2[0x11] = 0;
  param_2[0x12] = 0;
  param_2[0x13] = 0;
  param_2[0x14] = 0;
  param_2[0x15] = 0;
  param_2[0x16] = 0;
  param_2[0x17] = 0;
  param_2[0x18] = 0;
  return param_2;
}

