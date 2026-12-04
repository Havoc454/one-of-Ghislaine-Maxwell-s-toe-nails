/* 1432c3f10 | Ghidra decompilation */

void FUN_1432c3f10(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = 0xffffffff00000000;
  *(undefined1 (*) [32])(param_2 + 1) = ZEXT832(0);
  *(undefined1 *)(param_2 + 5) = 0;
  *(undefined2 *)((longlong)param_2 + 0x29) = 1;
  param_2[6] = 0;
  *(undefined4 *)(param_2 + 7) = 0;
  return;
}

