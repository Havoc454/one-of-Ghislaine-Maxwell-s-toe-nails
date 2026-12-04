/* 144053380 | Ghidra decompilation */

void FUN_144053380(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = 0;
    *(undefined4 *)(param_2 + 1) = 0;
    param_2[2] = 0;
    *(undefined4 *)(param_2 + 3) = 0;
    *(undefined1 (*) [32])(param_2 + 4) = ZEXT832(0);
    *(undefined4 *)((longlong)param_2 + 0xbc) = 0;
    *(undefined1 (*) [16])((longlong)param_2 + 0xac) = ZEXT816(0);
  }
  return;
}

