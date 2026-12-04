/* 141728780 | Ghidra decompilation */

void FUN_141728780(undefined8 param_1,undefined2 *param_2)

{
  if (param_2 == (undefined2 *)0x0) {
    return;
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 2) = 0;
  *(undefined8 *)((longlong)param_2 + 9) = 0;
  *(undefined1 (*) [16])(param_2 + 0xc) = ZEXT816(0);
  return;
}

