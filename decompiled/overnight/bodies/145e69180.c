/* 145e69180 | Ghidra decompilation */

undefined8 * FUN_145e69180(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1410c4420();
  *param_2 = &UNK_146641280;
  *(undefined2 *)(param_2 + 2) = 0;
  *(undefined1 *)((longlong)param_2 + 0x12) = 0;
  *(undefined4 *)((longlong)param_2 + 0x14) = 0;
  param_2[3] = 0x3e19999a3e4ccccd;
  param_2[4] = 0x3e19999a3e4ccccd;
  *(undefined4 *)(param_2 + 5) = 0x3e4ccccd;
  FUN_1458d1d40((longlong)param_2 + 0x2c);
  return param_2;
}

