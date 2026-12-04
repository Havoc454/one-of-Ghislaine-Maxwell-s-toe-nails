/* 14277c680 | Ghidra decompilation */

undefined8 * FUN_14277c680(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_1462eb340;
  *(undefined1 *)(param_2 + 2) = 0;
  param_2[1] = 0;
  return param_2 + 1;
}

