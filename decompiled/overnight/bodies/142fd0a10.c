/* 142fd0a10 | Ghidra decompilation */

void FUN_142fd0a10(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_1463b4260;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 4) = 0;
  *(undefined4 *)((longlong)param_2 + 0x24) = 0x3f800000;
  *(undefined4 *)(param_2 + 5) = 0;
  *(undefined4 *)((longlong)param_2 + 0x2c) = 0;
  *(undefined4 *)(param_2 + 6) = 0;
  *(undefined1 (*) [32])(param_2 + 8) = ZEXT432(0);
  *(undefined1 (*) [32])((longlong)param_2 + 0x54) = ZEXT432(0);
  return;
}

