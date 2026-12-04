/* 145a9cf80 | Ghidra decompilation */

undefined8 * FUN_145a9cf80(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_1465cc770;
  *(undefined4 *)(param_2 + 2) = 0;
  FUN_145f07880((longlong)param_2 + 0x14);
  FUN_145f07880(param_2 + 4);
  FUN_145f07880((longlong)param_2 + 0x2c);
  *(undefined4 *)(param_2 + 7) = 0x460a966e;
  return param_2;
}

