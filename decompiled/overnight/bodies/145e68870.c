/* 145e68870 | Ghidra decompilation */

undefined8 * FUN_145e68870(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14189bc80();
  *param_2 = &UNK_146647ba0;
  param_2[2] = 0x3f80000000000000;
  param_2[3] = 10;
  *(undefined4 *)(param_2 + 4) = 0x100;
  *(undefined1 *)((longlong)param_2 + 0x24) = 0;
  *(undefined4 *)(param_2 + 5) = 0;
  *(undefined1 *)((longlong)param_2 + 0x2c) = 1;
  param_2[6] = 0;
  *(undefined4 *)(param_2 + 7) = 0;
  return param_2;
}

