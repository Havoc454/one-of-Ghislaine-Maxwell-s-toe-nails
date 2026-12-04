/* 142ef2920 | Ghidra decompilation */

undefined8 * FUN_142ef2920(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1412a5c90();
  *param_2 = &UNK_1463a3d40;
  param_2[5] = 0;
  *(undefined4 *)(param_2 + 6) = 0;
  return param_2;
}

