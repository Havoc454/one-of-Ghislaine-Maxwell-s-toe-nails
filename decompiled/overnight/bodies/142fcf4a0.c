/* 142fcf4a0 | Ghidra decompilation */

void FUN_142fcf4a0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_1463b44a8;
  param_2[2] = 0;
  *(undefined1 (*) [16])(param_2 + 4) = ZEXT816(0);
  param_2[6] = 0;
  param_2[7] = 0x3f800000bf800000;
  param_2[8] = 0;
  *(undefined4 *)(param_2 + 9) = 0xbf800000;
  param_2[0xc] = 0;
  *(undefined4 *)(param_2 + 0xd) = 0;
  *(undefined1 (*) [16])((longlong)param_2 + 0x4c) = ZEXT816(0);
  return;
}

