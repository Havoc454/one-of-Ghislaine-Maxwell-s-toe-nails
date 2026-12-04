/* 143b622a0 | Ghidra decompilation */

void FUN_143b622a0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    *(undefined2 *)(param_2 + 1) = 0;
    *(undefined1 *)((longlong)param_2 + 10) = 0;
    *param_2 = &UNK_14652d1a0;
    *(undefined1 (*) [16])(param_2 + 2) = ZEXT816(0);
  }
  return;
}

