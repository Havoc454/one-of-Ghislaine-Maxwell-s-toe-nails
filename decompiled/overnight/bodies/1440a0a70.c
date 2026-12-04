/* 1440a0a70 | Ghidra decompilation */

undefined8 * FUN_1440a0a70(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1465a28e0_1402a7d50(param_2,0x18);
  *param_2 = &UNK_1465a32b0;
  param_2[4] = 1;
  param_2[3] = 0;
  return param_2;
}

