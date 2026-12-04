/* 145e68a50 | Ghidra decompilation */

undefined8 * FUN_145e68a50(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14189bc80();
  *param_2 = &UNK_1466468f0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0x40a0000000000001;
  *(undefined2 *)(param_2 + 5) = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  *(undefined1 *)(param_2 + 8) = 1;
  *(undefined4 *)((longlong)param_2 + 0x44) = 0x3f800000;
  *(undefined1 *)(param_2 + 9) = 0;
  return param_2;
}

