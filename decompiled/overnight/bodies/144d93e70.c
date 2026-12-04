/* 144d93e70 | Ghidra decompilation */

void FUN_144d93e70(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_14674b4c0;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *(undefined8 *)((longlong)param_2 + 0x44) = 0;
  *(undefined1 (*) [32])(param_2 + 3) = ZEXT832(0);
  *(undefined1 (*) [32])((longlong)param_2 + 0x22) = ZEXT832(0);
  return;
}

