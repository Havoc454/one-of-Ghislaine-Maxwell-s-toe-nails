/* 142346f50 | Ghidra decompilation */

undefined8 * FUN_142346f50(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14129d4a0();
  *param_2 = &UNK_1461b4a60;
  param_2[1] = &UNK_1461b4af8;
  param_2[2] = &UNK_1461b4b08;
  param_2[3] = &UNK_1461b4b18;
  param_2[4] = &UNK_1461b4b28;
  param_2[5] = &UNK_1461b4b38;
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined4 *)(param_2 + 9) = 0;
  *(undefined1 *)((longlong)param_2 + 0x4c) = 0;
  return param_2;
}

