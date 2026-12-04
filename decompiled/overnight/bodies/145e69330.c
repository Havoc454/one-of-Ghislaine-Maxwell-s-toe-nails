/* 145e69330 | Ghidra decompilation */

undefined8 * FUN_145e69330(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14195c250();
  *param_2 = &UNK_146640038;
  param_2[6] = 0;
  *(undefined2 *)(param_2 + 7) = 0;
  *(undefined4 *)((longlong)param_2 + 0x3c) = 0x3dcccccd;
  FUN_1458a7930(param_2 + 8);
  return param_2;
}

