/* 145e7e3b0 | Ghidra decompilation */

undefined8 * FUN_145e7e3b0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419181c0();
  *param_2 = &UNK_14668db30;
  *(undefined4 *)(param_2 + 7) = 0;
  *(undefined2 *)((longlong)param_2 + 0x3c) = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  *(undefined4 *)(param_2 + 10) = 0xbf800000;
  *(undefined4 *)(param_2 + 0xc) = 0x501502f9;
  *(undefined4 *)((longlong)param_2 + 100) = 0x501502f9;
  *(undefined4 *)(param_2 + 0xd) = 0x501502f9;
  *(undefined4 *)((longlong)param_2 + 0x6c) = 0x501502f9;
  return param_2;
}

