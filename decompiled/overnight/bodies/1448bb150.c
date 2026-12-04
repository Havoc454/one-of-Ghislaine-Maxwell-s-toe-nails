/* 1448bb150 | Ghidra decompilation */

undefined8 * FUN_1448bb150(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419181c0();
  *param_2 = &UNK_146692b00;
  *(undefined4 *)(param_2 + 7) = 0;
  *(undefined8 *)((longlong)param_2 + 0x54) = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  *(undefined4 *)((longlong)param_2 + 0x4f) = 0;
  return param_2;
}

