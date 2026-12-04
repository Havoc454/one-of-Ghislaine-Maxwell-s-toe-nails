/* 143e3d2d0 | Ghidra decompilation */

void FUN_143e3d2d0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_1465557e8;
  *(undefined2 *)(param_2 + 2) = 0x101;
  *(undefined8 *)((longlong)param_2 + 0x14) = 0x500000003;
  *(undefined8 *)((longlong)param_2 + 0x1c) = 0x500000005;
  *(undefined4 *)((longlong)param_2 + 0x24) = 0;
  return;
}

