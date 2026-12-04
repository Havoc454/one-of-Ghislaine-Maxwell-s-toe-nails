/* 145b1eb80 | Ghidra decompilation */

undefined8 * FUN_145b1eb80(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1463d5c40_141c16610();
  param_2[0x38] = 0;
  *(undefined1 *)(param_2 + 0x39) = 0;
  param_2[0x3a] = 0;
  *(undefined4 *)(param_2 + 0x3b) = 0;
  param_2[0x3c] = 0;
  *(undefined4 *)(param_2 + 0x3d) = 0;
  param_2[0x3e] = 0;
  *(undefined4 *)(param_2 + 0x3f) = 0;
  param_2[0x40] = 0;
  *(undefined4 *)(param_2 + 0x41) = 0;
  *param_2 = &UNK_1463d8570;
  return param_2;
}

