/* 14439f280 | Ghidra decompilation */

undefined8 * FUN_14439f280(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419fe420();
  *param_2 = &UNK_1465f0b50;
  *(undefined4 *)(param_2 + 2) = 0;
  return param_2;
}

