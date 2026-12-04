/* 142c28800 | Ghidra decompilation */

void FUN_142c28800(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_146347050;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 0x3f800000;
  *(undefined1 (*) [16])((longlong)param_2 + 0x1c) = ZEXT816(0);
  *(undefined8 *)((longlong)param_2 + 0x2c) = 0xbf800000bf800000;
  *(undefined8 *)((longlong)param_2 + 0x34) = 0xbf80000000000000;
  *(undefined4 *)(param_2 + 0xc) = 0;
  *(undefined1 (*) [32])(param_2 + 8) = ZEXT832(0);
  return;
}

