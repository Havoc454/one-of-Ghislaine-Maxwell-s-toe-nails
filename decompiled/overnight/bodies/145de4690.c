/* 145de4690 | Ghidra decompilation */

undefined8 * FUN_145de4690(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1465a28e0_1402a7d50(param_2,0xd);
  *param_2 = &UNK_1465a2e30;
  InitObject_VTable_1465a2e78_1458a93e0(param_2 + 3);
  param_2[7] = param_2;
  return param_2;
}

