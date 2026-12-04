/* 1439d0140 | Ghidra decompilation */

void FUN_1439d0140(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = 0;
    param_2[1] = 0x3f80000000000000;
    param_2[2] = 0x3e80000000000000;
    *(undefined4 *)(param_2 + 3) = 0xbf800000;
    *(undefined1 *)((longlong)param_2 + 0x1c) = 0;
    *(undefined1 (*) [16])(param_2 + 4) = ZEXT416(0);
  }
  return;
}

