/* 142fd0ed0 | Ghidra decompilation */

void FUN_142fd0ed0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_1463b41f8;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  *(undefined4 *)(param_2 + 4) = 0xbf800000;
  *(undefined2 *)((longlong)param_2 + 0x24) = 0;
  return;
}

