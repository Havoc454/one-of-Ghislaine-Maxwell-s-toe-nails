/* 1459ff6c0 | Ghidra decompilation */

undefined8 * FUN_1459ff6c0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419181c0();
  *param_2 = &UNK_146690760;
  param_2[7] = 0x3f800000;
  *(undefined4 *)(param_2 + 8) = 0;
  FUN_1459ff710((longlong)param_2 + 0x44);
  param_2[0xb] = 0;
  return param_2;
}

