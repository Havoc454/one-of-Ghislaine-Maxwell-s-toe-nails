/* 1422bb5c0 | Ghidra decompilation */

undefined8 * FUN_1422bb5c0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_146310470_141223420();
  *param_2 = &UNK_1461a3160;
  param_2[1] = &UNK_1461a34b8;
  param_2[2] = &UNK_1461a34c8;
  param_2[3] = &UNK_1461a34d8;
  param_2[4] = &UNK_1461a34e8;
  param_2[5] = &UNK_1461a34f8;
  *(undefined4 *)(param_2 + 0x38) = 0;
  *(undefined1 *)((longlong)param_2 + 0x1c4) = 0;
  return param_2;
}

