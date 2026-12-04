/* 145a2ea50 | Ghidra decompilation */

void FUN_145a2ea50(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_1465cc560;
  param_2[2] = 0x3e8000003e4ccccd;
  param_2[3] = 0x3d4ccccd00000000;
  *(undefined1 *)(param_2 + 4) = 0;
  *(undefined4 *)((longlong)param_2 + 0x24) = 0x3e800000;
  return;
}

