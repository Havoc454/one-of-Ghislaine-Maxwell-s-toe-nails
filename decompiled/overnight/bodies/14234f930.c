/* 14234f930 | Ghidra decompilation */

undefined8 * FUN_14234f930(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1461b34d0_1458f21a0();
  *param_2 = &UNK_1461b39c0;
  param_2[1] = &UNK_1461b3968;
  param_2[2] = &UNK_1461b3978;
  param_2[3] = &UNK_1461b3988;
  param_2[4] = &UNK_1461b3998;
  param_2[5] = &UNK_1461b39a8;
  *(undefined4 *)(param_2 + 8) = 0;
  return param_2;
}

