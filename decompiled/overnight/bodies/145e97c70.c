/* 145e97c70 | Ghidra decompilation */

void FUN_145e97c70(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = &UNK_146719db0;
  *(undefined4 *)(param_2 + 4) = 0x3f2aaa9f;
  *(undefined4 *)((longlong)param_2 + 0x24) = 0x3f2aaa9f;
  *(undefined4 *)(param_2 + 5) = 0x3f2aaa9f;
  *(undefined4 *)((longlong)param_2 + 0x2c) = 0x3f2aaa9f;
  param_2[6] = 0x3f8000003fc00000;
  param_2[7] = 0x3f80000042b40000;
  param_2[8] = 0x42c8000041000000;
  *(undefined4 *)(param_2 + 9) = 0x43960000;
  return;
}

