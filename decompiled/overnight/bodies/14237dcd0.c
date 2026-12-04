/* 14237dcd0 | Ghidra decompilation */

void FUN_14237dcd0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    param_2[1] = 0;
    *(undefined1 *)(param_2 + 2) = 0;
    *(undefined4 *)((longlong)param_2 + 0x24) = 0;
    *(undefined1 (*) [16])((longlong)param_2 + 0x14) = ZEXT816(0);
    *param_2 = &UNK_1461cd490;
  }
  return;
}

