/* 142ef6320 | Ghidra decompilation */

void FUN_142ef6320(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0xffff0000;
  *(undefined1 *)((longlong)param_2 + 0xc) = 1;
  *param_2 = &UNK_1463a3490;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 0x10000;
  *(undefined1 *)((longlong)param_2 + 0x1c) = 0;
  return;
}

