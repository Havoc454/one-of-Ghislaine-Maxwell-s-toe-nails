/* 145a0a580 | Ghidra decompilation */

void FUN_145a0a580(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_1463e2f80;
  *(undefined4 *)(param_2 + 1) = 0;
  *(undefined4 *)((longlong)param_2 + 0xb) = 0;
  *(undefined1 (*) [32])(param_2 + 2) = ZEXT832(0);
  *(undefined1 (*) [32])((longlong)param_2 + 0x26) = ZEXT832(0);
  return;
}

