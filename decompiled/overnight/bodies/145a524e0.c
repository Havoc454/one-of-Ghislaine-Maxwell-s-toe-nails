/* 145a524e0 | Ghidra decompilation */

void FUN_145a524e0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0xffff0000;
  *(undefined1 *)((longlong)param_2 + 0xc) = 1;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = &UNK_1465fe940;
  *(undefined4 *)(param_2 + 3) = 0;
  *(undefined1 *)((longlong)param_2 + 0x1c) = 1;
  *(undefined1 *)((longlong)param_2 + 0x24) = 0;
  *(undefined4 *)(param_2 + 4) = 0x36c1f20f;
  return;
}

