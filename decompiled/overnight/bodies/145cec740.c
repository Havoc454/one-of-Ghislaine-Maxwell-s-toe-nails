/* 145cec740 | Ghidra decompilation */

void FUN_145cec740(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_146323470;
  param_2[1] = 0x42c8000042c80000;
  param_2[2] = 0x44fa000042c80000;
  *(undefined4 *)(param_2 + 3) = 0x10001;
  *(undefined1 *)((longlong)param_2 + 0x1c) = 0;
  param_2[4] = 0x461c400000000000;
  *(undefined4 *)(param_2 + 5) = 0x461c4000;
  *(undefined1 (*) [32])(param_2 + 6) = ZEXT432(0);
  return;
}

