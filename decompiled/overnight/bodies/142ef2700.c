/* 142ef2700 | Ghidra decompilation */

undefined8 * FUN_142ef2700(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1412a5c90();
  *param_2 = &UNK_1463a3d70;
  *(undefined4 *)(param_2 + 5) = 0;
  param_2[6] = 0;
  return param_2;
}

