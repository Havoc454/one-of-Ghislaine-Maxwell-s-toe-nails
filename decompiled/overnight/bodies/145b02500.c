/* 145b02500 | Ghidra decompilation */

undefined8 * FUN_145b02500(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419181c0();
  *param_2 = &UNK_14668cba0;
  *(undefined4 *)(param_2 + 7) = 0;
  *(undefined8 *)((longlong)param_2 + 0x54) = 0x100010000000000;
  param_2[8] = 0;
  param_2[9] = 0;
  *(undefined1 *)(param_2 + 10) = 0;
  *(undefined1 *)((longlong)param_2 + 0x5c) = 1;
  param_2[0xe] = 0;
  *(undefined4 *)(param_2 + 0xf) = 0;
  *(undefined1 *)(param_2 + 0x10) = 0;
  *(undefined8 *)((longlong)param_2 + 0x5d) = 0;
  *(undefined8 *)((longlong)param_2 + 100) = 0;
  return param_2;
}

