/* 145a2a620 | Ghidra decompilation */

void FUN_145a2a620(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0xffff0000;
  *(undefined1 *)((longlong)param_2 + 0xc) = 1;
  *param_2 = &UNK_1466425a0;
  *(undefined4 *)(param_2 + 2) = 0;
  *(undefined1 (*) [32])(param_2 + 4) = ZEXT832(0);
  return;
}

