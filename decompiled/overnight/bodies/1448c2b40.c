/* 1448c2b40 | Ghidra decompilation */

undefined8 * FUN_1448c2b40(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419181c0();
  *param_2 = &UNK_146691e60;
  *(undefined1 *)(param_2 + 7) = 0;
  *(undefined8 *)((longlong)param_2 + 0x3c) = 0;
  *(undefined4 *)((longlong)param_2 + 0x44) = 0;
  *(undefined2 *)(param_2 + 9) = 1;
  *(undefined4 *)((longlong)param_2 + 0x4c) = 0;
  param_2[10] = &UNK_14671def8;
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  param_2[0xe] = 0;
  return param_2;
}

