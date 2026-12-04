/* 145a55b50 | Ghidra decompilation */

void FUN_145a55b50(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_1463e0da0;
  *(undefined4 *)(param_2 + 4) = 0;
  param_2[3] = 0;
  *(undefined8 *)((longlong)param_2 + 0x24) = 1;
  param_2[2] = 0x91dc6b5f447688f1;
  return;
}

