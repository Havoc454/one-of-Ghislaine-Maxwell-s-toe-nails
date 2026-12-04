/* 144ca66e0 | Ghidra decompilation */

void FUN_144ca66e0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined1 (*) [16])(param_2 + 1) = ZEXT816(0);
  *param_2 = &UNK_14671cec0;
  *(undefined4 *)(param_2 + 3) = 0xbf800000;
  *(undefined1 *)((longlong)param_2 + 0x1c) = 0;
  param_2[4] = 0;
  return;
}

