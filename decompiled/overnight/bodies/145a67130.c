/* 145a67130 | Ghidra decompilation */

void FUN_145a67130(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_146323e50;
  *(undefined1 (*) [32])(param_2 + 1) = ZEXT832(0);
  *(undefined1 (*) [32])((longlong)param_2 + 0x19) = ZEXT832(0);
  param_2[10] = 0;
  *(undefined1 (*) [16])(param_2 + 8) = ZEXT816(0);
  *(undefined4 *)(param_2 + 0xb) = 0x40400000;
  return;
}

