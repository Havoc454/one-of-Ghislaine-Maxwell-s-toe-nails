/* 142327140 | Ghidra decompilation */

undefined8 * FUN_142327140(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1461ba970_142327960();
  param_2[0xc] = 0;
  *(undefined4 *)(param_2 + 0xd) = 0;
  *param_2 = &UNK_1461bf310;
  param_2[1] = &UNK_1461bf2b8;
  param_2[2] = &UNK_1461bf2c8;
  param_2[3] = &UNK_1461bf2d8;
  param_2[4] = &UNK_1461bf2e8;
  param_2[5] = &UNK_1461bf2f8;
  return param_2;
}

