/* 1422bf460 | Ghidra decompilation */

undefined8 * FUN_1422bf460(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1461a0f90_1414d47f0();
  *param_2 = &UNK_1461a23b0;
  param_2[1] = &UNK_1461a25b0;
  param_2[2] = &UNK_1461a25c0;
  param_2[3] = &UNK_1461a25d0;
  param_2[4] = &UNK_1461a25e0;
  param_2[5] = &UNK_1461a25f0;
  param_2[0x30] = 0;
  param_2[0x31] = 0;
  *(undefined1 *)(param_2 + 0x32) = 0;
  return param_2;
}

