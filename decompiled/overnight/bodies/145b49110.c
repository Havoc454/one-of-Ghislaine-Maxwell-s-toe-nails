/* 145b49110 | Ghidra decompilation */

undefined8 * FUN_145b49110(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  Import_memset_145f40580(param_2,0,0x1c8);
  InitObject_VTable_1463d5c40_141c16610(param_2);
  param_2[0x3a] = 0;
  *(undefined1 *)(param_2 + 0x3b) = 0;
  param_2[0x3c] = 0;
  *(undefined4 *)(param_2 + 0x3d) = 0;
  param_2[0x3e] = 0;
  *(undefined4 *)(param_2 + 0x3f) = 0;
  param_2[0x40] = 0;
  *(undefined4 *)(param_2 + 0x41) = 0;
  param_2[0x42] = 0;
  *(undefined4 *)(param_2 + 0x43) = 0;
  *param_2 = &UNK_1463d8600;
  return param_2;
}

