/* 143761cd0 | Ghidra decompilation */

undefined8 * FUN_143761cd0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_140e4f9e0(param_2 + 2);
  FUN_140e4f9e0(param_2 + 3);
  FUN_140e4f9e0(param_2 + 4);
  param_2[1] = 0;
  *param_2 = &UNK_1465056e0;
  param_2[7] = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  return param_2;
}

