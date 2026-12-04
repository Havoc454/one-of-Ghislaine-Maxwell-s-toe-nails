/* 142ef5d30 | Ghidra decompilation */

void FUN_142ef5d30(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0xffff0000;
  *(undefined1 *)((longlong)param_2 + 0xc) = 1;
  *param_2 = &UNK_1463a3790;
  *(undefined4 *)(param_2 + 2) = 0;
  *(undefined1 (*) [16])(param_2 + 4) = ZEXT816(0);
  param_2[6] = 0xbf800000;
  *(undefined4 *)(param_2 + 7) = 0;
  param_2[8] = 0;
  return;
}

