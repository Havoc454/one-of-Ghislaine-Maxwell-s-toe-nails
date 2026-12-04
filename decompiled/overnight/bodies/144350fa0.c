/* 144350fa0 | Ghidra decompilation */

void FUN_144350fa0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_1465e78a0;
  param_2[1] = 0;
  param_2[2] = 0x3f8000003f800000;
  *(undefined4 *)(param_2 + 3) = 0x3f800000;
  *(undefined8 *)((longlong)param_2 + 0x1c) = 0x2e8ffceb2e8ffceb;
  *(undefined8 *)((longlong)param_2 + 0x24) = 0xbf57b8e66fdc81d4;
  *(undefined8 *)((longlong)param_2 + 0x2c) = 0xb4b8f41413483136;
  *(undefined8 *)((longlong)param_2 + 0x34) = 0xf13aaeff00000003;
  *(undefined4 *)((longlong)param_2 + 0x3c) = 0xf13aaeff;
  return;
}

