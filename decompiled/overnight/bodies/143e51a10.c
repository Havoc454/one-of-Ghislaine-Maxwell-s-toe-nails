/* 143e51a10 | Ghidra decompilation */

void FUN_143e51a10(undefined8 param_1,undefined4 *param_2)

{
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = 0;
  *(undefined1 (*) [16])(param_2 + 0x24) = ZEXT816(0);
  *(undefined1 (*) [32])(param_2 + 4) = ZEXT832(0);
  *(undefined1 (*) [32])((longlong)param_2 + 0x1e) = ZEXT832(0);
  param_2[0x22] = 0;
  *(undefined8 *)(param_2 + 0x20) = 0;
  return;
}

