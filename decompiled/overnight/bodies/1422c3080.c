/* 1422c3080 | Ghidra decompilation */

undefined8 * FUN_1422c3080(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1461a2120_140fde840();
  *param_2 = &UNK_1461a0f90;
  param_2[1] = &UNK_1461a1190;
  param_2[2] = &UNK_1461a11a0;
  param_2[3] = &UNK_1461a11b0;
  param_2[4] = &UNK_1461a11c0;
  param_2[5] = &UNK_1461a11d0;
  param_2[0x2f] = 0;
  return param_2;
}

