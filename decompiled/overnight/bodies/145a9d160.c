/* 145a9d160 | Ghidra decompilation */

undefined8 * FUN_145a9d160(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_141b67c10();
  param_2[7] = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  *param_2 = &UNK_146720390;
  param_2[9] = 0;
  InitObject_VTable_1463245e0_1417aadc0(param_2 + 10);
  *(undefined4 *)(param_2 + 0x26) = 0;
  param_2[0x27] = 0;
  return param_2;
}

