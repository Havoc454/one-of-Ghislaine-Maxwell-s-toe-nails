/* 142350090 | Ghidra decompilation */

undefined8 * FUN_142350090(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1461b38d0_14234f9f0();
  *param_2 = &UNK_1461b36d0;
  param_2[1] = &UNK_1461b3768;
  param_2[2] = &UNK_1461b3778;
  param_2[3] = &UNK_1461b3788;
  param_2[4] = &UNK_1461b3798;
  param_2[5] = &UNK_1461b37a8;
  *(undefined4 *)(param_2 + 9) = 0xffffffff;
  return param_2;
}

