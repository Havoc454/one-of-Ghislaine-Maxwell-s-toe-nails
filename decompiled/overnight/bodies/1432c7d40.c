/* 1432c7d40 | Ghidra decompilation */

void FUN_1432c7d40(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_1463e4700;
  *(undefined2 *)(param_2 + 1) = 0;
  *(undefined1 *)((longlong)param_2 + 10) = 0;
  *(undefined1 (*) [16])((longlong)param_2 + 0xc) = ZEXT816(0);
  *(undefined8 *)((longlong)param_2 + 0x1c) = 0;
  *(undefined1 (*) [16])(param_2 + 5) = ZEXT816(0);
  return;
}

