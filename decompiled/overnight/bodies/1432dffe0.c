/* 1432dffe0 | Ghidra decompilation */

void FUN_1432dffe0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_1463e1270;
  *(undefined4 *)(param_2 + 2) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x14) = 0x3f800000;
  *(undefined4 *)(param_2 + 3) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x1c) = 0x3f800000;
  return;
}

