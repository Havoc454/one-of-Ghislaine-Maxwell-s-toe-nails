/* 145a17700 | Ghidra decompilation */

void FUN_145a17700(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_1463e3540;
  *(undefined4 *)(param_2 + 1) = 0;
  *(undefined8 *)((longlong)param_2 + 0xc) = 0x3f80000000000000;
  *(undefined8 *)((longlong)param_2 + 0x14) = 0x3f8000003e4ccccd;
  *(undefined4 *)((longlong)param_2 + 0x1c) = 0x3e4ccccd;
  return;
}

