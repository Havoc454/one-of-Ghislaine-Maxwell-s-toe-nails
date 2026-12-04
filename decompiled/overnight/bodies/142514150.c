/* 142514150 | Ghidra decompilation */

undefined8 * FUN_142514150(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined4 *)(param_2 + 1) = 0;
  FUN_1407cc710((longlong)param_2 + 0xc);
  FUN_1407cc710((longlong)param_2 + 0x14);
  FUN_1419cfec0((longlong)param_2 + 0x1c);
  FUN_1405d1570((longlong)param_2 + 0x2c);
  param_2[8] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  return param_2;
}

