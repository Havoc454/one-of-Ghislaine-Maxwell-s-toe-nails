/* 142334510 | Ghidra decompilation */

undefined8 * FUN_142334510(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1461b8f10_142334590();
  *param_2 = &UNK_1461b9000;
  param_2[1] = &UNK_1461b9098;
  param_2[2] = &UNK_1461b90a8;
  param_2[3] = &UNK_1461b90b8;
  param_2[4] = &UNK_1461b90c8;
  param_2[5] = &UNK_1461b90d8;
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  *(undefined1 *)(param_2 + 0xd) = 0;
  return param_2;
}

