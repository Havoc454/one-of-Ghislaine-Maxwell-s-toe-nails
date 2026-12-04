/* 1445ffcf0 | Ghidra decompilation */

void FUN_1445ffcf0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = 1;
  *(undefined4 *)(param_2 + 1) = 0;
  *(undefined8 *)((longlong)param_2 + 0xc) = 0x4479c000;
  *(undefined8 *)((longlong)param_2 + 0x14) = 0xbf80000000000000;
  *(undefined8 *)((longlong)param_2 + 0x1c) = 0x3fca3d71bf800000;
  *(undefined4 *)((longlong)param_2 + 0x24) = 0;
  *(undefined1 *)(param_2 + 5) = 0;
  param_2[6] = 0;
  *(undefined4 *)(param_2 + 7) = 0;
  return;
}

