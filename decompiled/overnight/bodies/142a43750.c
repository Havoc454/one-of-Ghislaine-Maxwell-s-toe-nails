/* 142a43750 | Ghidra decompilation */

undefined8 * FUN_142a43750(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_14630f060_140fde930();
  *param_2 = &UNK_146310470;
  param_2[1] = &UNK_1463107c8;
  param_2[2] = &UNK_1463107d8;
  param_2[3] = &UNK_1463107e8;
  param_2[4] = &UNK_1463107f8;
  param_2[5] = &UNK_146310808;
  param_2[0x2b] = 0;
  param_2[0x2c] = 0;
  param_2[0x2d] = 0;
  param_2[0x2e] = 0;
  param_2[0x2f] = 0;
  FUN_14062fcb0(param_2 + 0x30);
  param_2[0x35] = 0;
  param_2[0x36] = 0;
  *(undefined1 *)(param_2 + 0x37) = 1;
  LOCK();
  *(uint *)(param_2 + 0x29) = *(uint *)(param_2 + 0x29) | 1;
  UNLOCK();
  return param_2;
}

