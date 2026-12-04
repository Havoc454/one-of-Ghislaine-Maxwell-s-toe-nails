/* 142333e10 | Ghidra decompilation */

undefined8 * FUN_142333e10(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1461b44b0_141502c70();
  *param_2 = &UNK_1461b92c0;
  param_2[1] = &UNK_1461aa7d8;
  param_2[2] = &UNK_1461aa7e8;
  param_2[3] = &UNK_1461aa7f8;
  param_2[4] = &UNK_1461aa808;
  param_2[5] = &UNK_1461aa818;
  *(undefined4 *)(param_2 + 9) = 0;
  return param_2;
}

