/* 143a94fd0 | Ghidra decompilation */

void FUN_143a94fd0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = 0x3f4ccccd3e4ccccd;
  param_2[1] = 0x340400000;
  *(undefined4 *)(param_2 + 2) = 4;
  *(undefined8 *)((longlong)param_2 + 0x14) = 0x427000003e19999a;
  *(undefined8 *)((longlong)param_2 + 0x1c) = 0x42fa000042fa0000;
  *(undefined8 *)((longlong)param_2 + 0x24) = 0x40a0000043250000;
  *(undefined4 *)((longlong)param_2 + 0x2c) = 0x3f19999a;
  return;
}

