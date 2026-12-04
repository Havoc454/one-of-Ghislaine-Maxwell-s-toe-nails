/* 142961130 | Ghidra decompilation */

undefined8 * FUN_142961130(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x404000003f800000;
  param_2[1] = 0x3f34fdf440c00000;
  param_2[2] = 0x13f800000;
  *(undefined4 *)(param_2 + 3) = 1;
  FUN_141851ab0((longlong)param_2 + 0x1c);
  return param_2;
}

