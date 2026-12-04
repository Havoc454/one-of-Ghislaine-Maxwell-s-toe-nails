/* 14233f1d0 | Ghidra decompilation */

undefined8 * FUN_14233f1d0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1461b7070_1418cfe70();
  *param_2 = &UNK_1461b62b0;
  param_2[1] = &UNK_1461b6348;
  param_2[2] = &UNK_1461b6358;
  param_2[3] = &UNK_1461b6368;
  param_2[4] = &UNK_1461b6378;
  param_2[5] = &UNK_1461b6388;
  param_2[10] = &UNK_1461b6398;
  param_2[0xb] = 0;
  *(undefined4 *)(param_2 + 0xc) = 0xffffffff;
  return param_2;
}

