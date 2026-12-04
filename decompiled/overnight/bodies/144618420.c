/* 144618420 | Ghidra decompilation */

undefined8 * FUN_144618420(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1466412a0_1410c43f0();
  *param_2 = &UNK_146641350;
  param_2[4] = 0;
  param_2[5] = 0x3f800000;
  *(undefined1 *)(param_2 + 6) = 1;
  return param_2;
}

