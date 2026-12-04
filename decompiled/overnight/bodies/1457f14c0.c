/* 1457f14c0 | Ghidra decompilation */

undefined8 * FUN_1457f14c0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1414dc500();
  *param_2 = &UNK_1465ce888;
  param_2[3] = 0;
  *(undefined4 *)(param_2 + 4) = 0xffffffff;
  param_2[5] = 0;
  param_2[6] = 0;
  FUN_1457f1530(param_2 + 7);
  FUN_141993520(param_2 + 9);
  *(undefined4 *)(param_2 + 0x1a) = 0;
  param_2[0x1b] = 0;
  return param_2;
}

