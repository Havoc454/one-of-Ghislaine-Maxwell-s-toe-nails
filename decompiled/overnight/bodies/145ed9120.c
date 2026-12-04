/* 145ed9120 | Ghidra decompilation */

void FUN_145ed9120(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    *(undefined4 *)(param_2 + 1) = 0;
    *param_2 = &UNK_1463e77c0;
    *(undefined1 (*) [32])(param_2 + 2) = ZEXT832(0);
    *(undefined1 (*) [32])((longlong)param_2 + 0x2c) = ZEXT832(0);
  }
  return;
}

