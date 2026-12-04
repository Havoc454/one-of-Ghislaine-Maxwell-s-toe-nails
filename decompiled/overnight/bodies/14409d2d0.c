/* 14409d2d0 | Ghidra decompilation */

undefined8 * FUN_14409d2d0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1465a28e0_1402a7d50(param_2,0x22);
  *param_2 = &UNK_1465a35d0;
  param_2[4] = 1;
  param_2[3] = 0;
  return param_2;
}

