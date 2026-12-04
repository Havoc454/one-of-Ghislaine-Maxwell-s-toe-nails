/* 145ab59f0 | Ghidra decompilation */

void FUN_145ab59f0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_1465cc810;
  *(undefined2 *)(param_2 + 2) = 0x100;
  *(undefined8 *)((longlong)param_2 + 0x14) = 0x3dcccccd00000000;
  *(undefined1 *)((longlong)param_2 + 0x1c) = 1;
  param_2[4] = 0x3e19999a00000000;
  *(undefined2 *)(param_2 + 5) = 1;
  *(undefined8 *)((longlong)param_2 + 0x2c) = 0x3e19999a3dcccccd;
  return;
}

