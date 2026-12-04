/* 1459802e0 | Ghidra decompilation */

undefined8 * FUN_1459802e0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14189bc80();
  *param_2 = &UNK_146646dd0;
  *(undefined1 *)(param_2 + 2) = 0;
  *(undefined8 *)((longlong)param_2 + 0x14) = 0;
  *(undefined8 *)((longlong)param_2 + 0x1c) = 0x3f32b8b73f000000;
  *(undefined8 *)((longlong)param_2 + 0x24) = 0xbdb2b884bf32b8b7;
  *(undefined4 *)((longlong)param_2 + 0x2c) = 0x40600000;
  *(undefined1 *)(param_2 + 6) = 0;
  *(undefined4 *)((longlong)param_2 + 0x34) = 0;
  FUN_145980370(param_2 + 7);
  FUN_145980360((longlong)param_2 + 0xf4);
  return param_2;
}

