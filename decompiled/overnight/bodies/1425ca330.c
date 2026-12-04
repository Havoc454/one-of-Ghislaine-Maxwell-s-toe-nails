/* 1425ca330 | Ghidra decompilation */

void FUN_1425ca330(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    *(undefined1 (*) [32])(param_2 + 2) = ZEXT832(0);
    param_2[6] = 0xffffffff;
    *(undefined4 *)((longlong)param_2 + 0x3c) = 0;
    *param_2 = 0;
    *(undefined4 *)(param_2 + 1) = 0;
  }
  return;
}

