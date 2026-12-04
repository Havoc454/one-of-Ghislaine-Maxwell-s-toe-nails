/* 14233bc30 | Ghidra decompilation */

undefined8 * FUN_14233bc30(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1461b6ee0_14186ac80();
  *param_2 = &UNK_1461b6f80;
  param_2[1] = &UNK_1461b7020;
  param_2[2] = &UNK_1461b7030;
  param_2[3] = &UNK_1461b7040;
  param_2[4] = &UNK_1461b7050;
  param_2[5] = &UNK_1461b7060;
  *(undefined1 *)(param_2 + 0xe) = 1;
  return param_2;
}

