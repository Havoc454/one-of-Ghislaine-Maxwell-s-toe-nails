/* 142f07c00 | Ghidra decompilation */

void FUN_142f07c00(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_1463a1df0;
  *(undefined1 (*) [32])(param_2 + 2) = ZEXT832(0);
  *(undefined8 *)((longlong)param_2 + 0x2f) = 0;
  *(undefined1 (*) [32])(param_2 + 7) = ZEXT832(0);
  param_2[0xb] = 0;
  return;
}

