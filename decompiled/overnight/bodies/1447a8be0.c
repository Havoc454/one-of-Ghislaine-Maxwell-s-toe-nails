/* 1447a8be0 | Ghidra decompilation */

undefined8 * FUN_1447a8be0(undefined8 *param_1)

{
  undefined8 *in_RAX;
  
  if (param_1 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_14667a2e0_142115880();
  *param_1 = &UNK_14667a5b0;
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  param_1[7] = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  return param_1;
}

