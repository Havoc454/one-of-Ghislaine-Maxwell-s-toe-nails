/* 145a89030 | Ghidra decompilation */

undefined8 * FUN_145a89030(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1405373e0();
  *param_2 = &UNK_14655c480;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  *(undefined2 *)(param_2 + 0xc) = 0;
  *(undefined4 *)((longlong)param_2 + 100) = 0x1d632ba1;
  return param_2;
}

