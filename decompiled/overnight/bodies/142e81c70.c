/* 142e81c70 | Ghidra decompilation */

undefined8 * FUN_142e81c70(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_145822c50();
  *param_2 = &UNK_14638e190;
  *(undefined4 *)(param_2 + 2) = 3;
  param_2[3] = 0;
  *(undefined4 *)(param_2 + 4) = 0;
  return param_2;
}

