/* 143619750 | Ghidra decompilation */

void FUN_143619750(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_14647b140;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0x3dd0e561;
  *(undefined1 (*) [16])((longlong)param_2 + 0x14) = ZEXT816(0);
  *(undefined8 *)((longlong)param_2 + 0x24) = 0x3dd0e56100000000;
  *(undefined1 (*) [16])((longlong)param_2 + 0x2c) = ZEXT816(0);
  *(undefined8 *)((longlong)param_2 + 0x3c) = 0x3dd0e56100000000;
  *(undefined8 *)((longlong)param_2 + 0x44) = 0;
  *(undefined4 *)((longlong)param_2 + 0x4c) = 0;
  return;
}

