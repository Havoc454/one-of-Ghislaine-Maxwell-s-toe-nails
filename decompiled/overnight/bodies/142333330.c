/* 142333330 | Ghidra decompilation */

undefined8 * FUN_142333330(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1461b9460_145b37cb0();
  *param_2 = &UNK_1461b96a0;
  param_2[1] = &UNK_1461b9750;
  param_2[2] = &UNK_1461b9760;
  param_2[3] = &UNK_1461b9770;
  param_2[4] = &UNK_1461b9780;
  param_2[5] = &UNK_1461b9790;
  FUN_141a3f520(param_2 + 9);
  param_2[0x26] = 0xffffffffffffffff;
  param_2[0x27] = 0xffffffff;
  return param_2;
}

