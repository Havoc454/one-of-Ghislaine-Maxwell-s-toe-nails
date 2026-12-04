/* 1427e4c30 | Ghidra decompilation */

undefined8 * FUN_1427e4c30(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_14658e0b0_14150e5f0();
  *param_2 = &UNK_1462ee390;
  param_2[4] = 0;
  *(undefined8 *)((longlong)param_2 + 0x25) = 0;
  return param_2;
}

