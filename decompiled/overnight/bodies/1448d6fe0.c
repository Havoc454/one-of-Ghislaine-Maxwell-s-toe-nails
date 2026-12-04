/* 1448d6fe0 | Ghidra decompilation */

undefined8 * FUN_1448d6fe0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419181c0();
  *param_2 = &UNK_14668c570;
  *(undefined4 *)(param_2 + 7) = 0;
  *(undefined1 *)((longlong)param_2 + 0x3c) = 1;
  *(undefined4 *)(param_2 + 8) = 0xbf800000;
  *(undefined8 *)((longlong)param_2 + 0x44) = 0;
  *(undefined1 *)((longlong)param_2 + 0x4c) = 0;
  *(undefined4 *)(param_2 + 10) = 0;
  *(undefined4 *)((longlong)param_2 + 0x53) = 0;
  *(undefined2 *)((longlong)param_2 + 0x57) = 1;
  param_2[0xc] = &UNK_146720420;
  *(undefined4 *)(param_2 + 0xd) = 0;
  return param_2;
}

