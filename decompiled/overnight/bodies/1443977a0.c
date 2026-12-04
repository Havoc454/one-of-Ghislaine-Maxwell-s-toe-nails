/* 1443977a0 | Ghidra decompilation */

undefined8 * FUN_1443977a0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1465ec970_141223280();
  *param_2 = &UNK_1465ec9a0;
  *(undefined8 *)((longlong)param_2 + 0x18c) = 0;
  *(undefined4 *)(param_2 + 0x36) = 0;
  param_2[0x3c] = 0;
  param_2[0x39] = 0;
  param_2[0x3a] = 0;
  return param_2;
}

