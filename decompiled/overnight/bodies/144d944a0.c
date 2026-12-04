/* 144d944a0 | Ghidra decompilation */

void FUN_144d944a0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_14674b470;
  *(undefined8 *)((longlong)param_2 + 0x1c) = 0;
  param_2[5] = 0;
  *(undefined4 *)(param_2 + 6) = 0;
  *(undefined1 (*) [16])(param_2 + 1) = ZEXT816(0);
  *(undefined1 *)(param_2 + 3) = 0;
  return;
}

