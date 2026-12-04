/* 145e689e0 | Ghidra decompilation */

undefined8 * FUN_145e689e0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_146647100_145858300();
  *param_2 = &UNK_146647120;
  *(undefined4 *)(param_2 + 0x2a) = 0;
  param_2[0x2c] = 0;
  param_2[0x2d] = 0;
  return param_2;
}

