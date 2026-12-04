/* 14439f390 | Ghidra decompilation */

undefined8 * FUN_14439f390(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419fe420();
  *param_2 = &UNK_1465f0af0;
  *(undefined2 *)(param_2 + 2) = 0;
  return param_2;
}

