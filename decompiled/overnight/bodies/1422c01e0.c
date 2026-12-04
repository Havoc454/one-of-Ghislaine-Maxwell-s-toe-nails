/* 1422c01e0 | Ghidra decompilation */

undefined8 * FUN_1422c01e0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_14619f340_145944560();
  *param_2 = &UNK_1461a1e90;
  param_2[1] = &UNK_1461a2088;
  param_2[2] = &UNK_1461a2098;
  param_2[3] = &UNK_1461a20a8;
  param_2[4] = &UNK_1461a20b8;
  param_2[5] = &UNK_1461a20c8;
  param_2[0x44] = 0x4000000000000002;
  return param_2;
}

