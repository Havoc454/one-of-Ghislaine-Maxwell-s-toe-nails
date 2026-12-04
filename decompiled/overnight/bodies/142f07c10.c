/* 142f07c10 | Ghidra decompilation */

void FUN_142f07c10(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_1463a1dd0;
  *(undefined1 (*) [16])(param_2 + 2) = ZEXT816(0);
  *(undefined1 *)(param_2 + 4) = 0;
  *(undefined1 (*) [32])(param_2 + 5) = ZEXT832(0);
  return;
}

