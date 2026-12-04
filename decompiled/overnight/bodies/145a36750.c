/* 145a36750 | Ghidra decompilation */

undefined8 * FUN_145a36750(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419fe420();
  *param_2 = &UNK_1465f0b70;
  param_2[2] = 0;
  *(undefined2 *)(param_2 + 3) = 0;
  return param_2;
}

