/* 143618870 | Ghidra decompilation */

undefined8 * FUN_143618870(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_14647b068;
  *(undefined4 *)(param_2 + 1) = 0;
  FUN_1436185b0(param_2 + 2);
  param_2[7] = 0;
  FUN_1436185e0(param_2 + 8);
  param_2[0x1b] = 0;
  *(undefined4 *)(param_2 + 0x1c) = 0;
  FUN_143618680(param_2 + 0x1e);
  param_2[0x28] = 0;
  return param_2;
}

