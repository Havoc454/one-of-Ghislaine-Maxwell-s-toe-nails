/* 14439f140 | Ghidra decompilation */

undefined8 * FUN_14439f140(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419fe420();
  *param_2 = &UNK_1465f0bb0;
  param_2[2] = 0;
  *(undefined4 *)((longlong)param_2 + 0x17) = 0;
  return param_2;
}

