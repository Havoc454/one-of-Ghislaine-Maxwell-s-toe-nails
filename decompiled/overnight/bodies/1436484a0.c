/* 1436484a0 | Ghidra decompilation */

void FUN_1436484a0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_14647d5e0;
  *(undefined1 *)(param_2 + 1) = 0;
  *(undefined8 *)((longlong)param_2 + 0x34) = 0;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  *(undefined1 (*) [16])(param_2 + 4) = ZEXT816(0);
  *(undefined2 *)(param_2 + 6) = 0;
  *(undefined1 *)((longlong)param_2 + 0x3c) = 1;
  *(undefined4 *)((longlong)param_2 + 0xc) = 0xe0c02e41;
  return;
}

