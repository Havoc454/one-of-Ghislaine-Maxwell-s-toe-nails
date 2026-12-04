/* 14233aff0 | Ghidra decompilation */

undefined8 * FUN_14233aff0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1461b7160_1423358e0();
  param_2[0x14] = 0x3f80000000000000;
  *param_2 = &UNK_1461b74b0;
  param_2[1] = &UNK_1461b7460;
  param_2[2] = &UNK_1461b7470;
  param_2[3] = &UNK_1461b7480;
  param_2[4] = &UNK_1461b7490;
  param_2[5] = &UNK_1461b74a0;
  return param_2;
}

