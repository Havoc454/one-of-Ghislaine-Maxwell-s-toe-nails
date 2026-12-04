/* 14302e850 | Ghidra decompilation */

void FUN_14302e850(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_1463bac58;
  *(undefined1 (*) [32])(param_2 + 2) = ZEXT832(0);
  *(undefined1 (*) [32])((longlong)param_2 + 0x1c) = ZEXT832(0);
  *(undefined8 *)((longlong)param_2 + 0x3c) = 0x3dcccccd;
  return;
}

