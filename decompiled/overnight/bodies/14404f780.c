/* 14404f780 | Ghidra decompilation */

void FUN_14404f780(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = 0;
    *(undefined4 *)(param_2 + 1) = 0;
    *(undefined4 *)(param_2 + 0xd) = 0;
    *(undefined4 *)(param_2 + 0x11) = 0;
    *(undefined4 *)((longlong)param_2 + 0xac) = 0;
    *(undefined4 *)((longlong)param_2 + 0xcc) = 0;
    param_2[0x1e] = 0;
    param_2[0x23] = 0;
    *(undefined4 *)(param_2 + 0x24) = 0;
    *(undefined4 *)((longlong)param_2 + 0x15c) = 0;
    param_2[0x2e] = 0;
    *(undefined4 *)(param_2 + 0x2f) = 0;
    *(undefined4 *)((longlong)param_2 + 0x3c) = 0;
    *(undefined1 (*) [16])((longlong)param_2 + 0x2c) = ZEXT816(0);
  }
  return;
}

