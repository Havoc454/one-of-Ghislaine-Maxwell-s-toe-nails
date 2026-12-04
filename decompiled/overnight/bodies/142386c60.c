/* 142386c60 | Ghidra decompilation */

void FUN_142386c60(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    param_2[7] = 0;
    *(undefined1 *)(param_2 + 8) = 0;
    *(undefined1 (*) [32])(param_2 + 1) = ZEXT832(0);
    *(undefined1 (*) [32])((longlong)param_2 + 0x14) = ZEXT832(0);
    *param_2 = &UNK_1461cc640;
  }
  return;
}

