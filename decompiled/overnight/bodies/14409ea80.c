/* 14409ea80 | Ghidra decompilation */

undefined8 * FUN_14409ea80(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1465a28e0_1402a7d50(param_2,0x1d);
  *param_2 = &UNK_1465a3440;
  param_2[4] = 1;
  param_2[3] = 0;
  return param_2;
}

