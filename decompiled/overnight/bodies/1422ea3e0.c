/* 1422ea3e0 | Ghidra decompilation */

undefined8 * FUN_1422ea3e0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1461ae6b0_141975ab0();
  *param_2 = &UNK_1461ae6f0;
  param_2[6] = 0;
  param_2[7] = 0;
  *(undefined8 *)((longlong)param_2 + 0x3c) = 0;
  *(undefined8 *)((longlong)param_2 + 0x44) = 0;
  return param_2;
}

