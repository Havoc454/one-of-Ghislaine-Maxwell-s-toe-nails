/* 1427ed0c0 | Ghidra decompilation */

undefined8 * FUN_1427ed0c0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1462ece30_1459861a0();
  *param_2 = &UNK_1462ec3c0;
  InitObject_VTable_1462f3cf0_145b1f720(param_2 + 10);
  param_2[0xf] = 0;
  *(undefined4 *)((longlong)param_2 + 0x7f) = 0;
  return param_2;
}

