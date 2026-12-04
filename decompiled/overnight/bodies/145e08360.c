/* 145e08360 | Ghidra decompilation */

void FUN_145e08360(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0xffff0000;
  *(undefined1 *)((longlong)param_2 + 0xc) = 1;
  *param_2 = &UNK_1465cb1e0;
  *(undefined4 *)(param_2 + 2) = 0x7b4e0a06;
  *(undefined1 *)((longlong)param_2 + 0x14) = 1;
  return;
}

