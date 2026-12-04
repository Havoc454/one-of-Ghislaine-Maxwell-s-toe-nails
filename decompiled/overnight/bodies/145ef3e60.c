/* 145ef3e60 | Ghidra decompilation */

void FUN_145ef3e60(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    param_2[0x14] = 0;
    *(undefined4 *)(param_2 + 0x15) = 0;
    *(undefined1 (*) [16])(param_2 + 3) = ZEXT816(0);
    *(undefined4 *)(param_2 + 0x12) = 0;
    *(undefined4 *)((longlong)param_2 + 0x93) = 0;
    *(undefined1 *)(param_2 + 0x13) = 1;
    *param_2 = &UNK_14650a5e8;
  }
  return;
}

