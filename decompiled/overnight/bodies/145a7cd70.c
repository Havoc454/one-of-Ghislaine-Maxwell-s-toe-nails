/* 145a7cd70 | Ghidra decompilation */

undefined8 * FUN_145a7cd70(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_146640590_1457e48c0();
  *param_2 = &UNK_1466405a0;
  param_2[0x14] = 0xa00000000;
  *(undefined4 *)(param_2 + 0x15) = 1000;
  return param_2;
}

