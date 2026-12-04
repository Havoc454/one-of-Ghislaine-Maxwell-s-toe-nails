/* 145a82770 | Ghidra decompilation */

undefined8 * FUN_145a82770(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_146647ba0_1457d2be0();
  *param_2 = &UNK_146648000;
  param_2[8] = 0x15;
  param_2[9] = 0x3f80000000000000;
  param_2[10] = 0x3f80000000000000;
  *(undefined4 *)(param_2 + 0xb) = 0;
  return param_2;
}

