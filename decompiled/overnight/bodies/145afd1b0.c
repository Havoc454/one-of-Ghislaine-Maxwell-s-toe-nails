/* 145afd1b0 | Ghidra decompilation */

void FUN_145afd1b0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_1465d21f0;
  param_2[3] = 0;
  *(undefined1 (*) [16])(param_2 + 1) = ZEXT816(0);
  param_2[4] = 0x461c400042c80000;
  *(undefined1 *)(param_2 + 5) = 0;
  *(undefined8 *)((longlong)param_2 + 0x2c) = 0x3f80000000000000;
  *(undefined2 *)((longlong)param_2 + 0x34) = 0x100;
  *(undefined4 *)(param_2 + 7) = 0;
  *(undefined1 *)((longlong)param_2 + 0x3c) = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined4 *)((longlong)param_2 + 0x14) = 0x36c1f20f;
  return;
}

