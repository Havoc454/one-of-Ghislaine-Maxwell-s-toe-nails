/* 145a2ea90 | Ghidra decompilation */

void FUN_145a2ea90(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_1465c9650;
  *(undefined4 *)(param_2 + 2) = 0x40000000;
  *(undefined8 *)((longlong)param_2 + 0x14) = 0;
  *(undefined8 *)((longlong)param_2 + 0x19) = 0;
  *(undefined4 *)((longlong)param_2 + 0x24) = 0xbb0b3cb2;
  return;
}

