/* 144396f90 | Ghidra decompilation */

undefined8 * FUN_144396f90(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1465ec970_141223280();
  *param_2 = &UNK_1465ecc40;
  *(undefined4 *)(param_2 + 0x30) = 0;
  param_2[0x31] = 0;
  return param_2;
}

