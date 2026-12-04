/* 143e26910 | Ghidra decompilation */

void FUN_143e26910(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = 0;
    *(undefined1 *)(param_2 + 1) = 1;
    *(undefined2 *)((longlong)param_2 + 0x1a) = 0;
    *(undefined1 (*) [16])((longlong)param_2 + 10) = ZEXT816(0);
  }
  return;
}

