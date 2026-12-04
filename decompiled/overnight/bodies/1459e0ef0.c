/* 1459e0ef0 | Ghidra decompilation */

void FUN_1459e0ef0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_1465d0e40;
  param_2[2] = 0;
  *(undefined8 *)((longlong)param_2 + 0x17) = 0;
  *(undefined1 *)((longlong)param_2 + 0x1f) = 1;
  return;
}

