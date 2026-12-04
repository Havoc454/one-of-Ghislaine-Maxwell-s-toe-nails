/* 142c25860 | Ghidra decompilation */

undefined8 * FUN_142c25860(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1463470d0_14142c1a0();
  *param_2 = &UNK_146347270;
  param_2[0xf] = 0;
  *(undefined4 *)(param_2 + 0x10) = 0xbf800000;
  return param_2;
}

