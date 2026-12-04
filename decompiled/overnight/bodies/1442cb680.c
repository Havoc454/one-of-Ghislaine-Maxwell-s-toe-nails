/* 1442cb680 | Ghidra decompilation */

undefined8 * FUN_1442cb680(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_1465d75c0;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *(undefined4 *)(param_2 + 3) = 0x6ca3c522;
  return param_2 + 1;
}

