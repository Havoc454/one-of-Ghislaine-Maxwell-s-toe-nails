/* 145a8a410 | Ghidra decompilation */

undefined8 * FUN_145a8a410(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_146506680_145a8a460(param_2,0);
  *param_2 = &UNK_1465066c0;
  param_2[0x10] = 0;
  *(undefined4 *)(param_2 + 0x11) = 0;
  param_2[0x12] = 0;
  *(undefined4 *)(param_2 + 0x13) = 0;
  return param_2;
}

