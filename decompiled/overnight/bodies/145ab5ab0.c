/* 145ab5ab0 | Ghidra decompilation */

undefined8 * FUN_145ab5ab0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14195c250();
  *param_2 = &UNK_146640540;
  param_2[6] = 0;
  *(undefined2 *)(param_2 + 7) = 0x101;
  *(undefined8 *)((longlong)param_2 + 0x3c) = 0x7d0000003e8;
  *(undefined4 *)((longlong)param_2 + 0x44) = 0x3dcccccd;
  FUN_1458a7930(param_2 + 9);
  return param_2;
}

