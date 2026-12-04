/* 1447a8c60 | Ghidra decompilation */

undefined8 * FUN_1447a8c60(undefined8 *param_1)

{
  undefined8 *in_RAX;
  
  if (param_1 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_14667a2e0_14554ca50(param_1,0xffffffff);
  *param_1 = &UNK_14667a6d0;
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  param_1[7] = 0;
  return param_1;
}

