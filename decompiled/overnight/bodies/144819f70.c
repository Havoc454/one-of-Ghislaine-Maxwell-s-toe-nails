/* 144819f70 | Ghidra decompilation */

void FUN_144819f70(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_1466801d8;
  *(undefined1 (*) [16])(param_2 + 1) = ZEXT816(0);
  *(undefined1 *)(param_2 + 3) = 0;
  *(undefined2 *)((longlong)param_2 + 0x19) = 0x101;
  *(undefined1 *)((longlong)param_2 + 0x1b) = 1;
  return;
}

