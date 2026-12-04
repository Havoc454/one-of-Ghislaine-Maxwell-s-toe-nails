/* 1411b79a0 | Ghidra decompilation */

void FUN_1411b79a0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = 0;
  *(undefined4 *)(param_2 + 1) = 0;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  *(undefined1 (*) [32])(param_2 + 4) = ZEXT832(0);
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined8 *)((longlong)param_2 + 0x44) = 0x42c800003f800000;
  *(undefined2 *)((longlong)param_2 + 0x4c) = 0;
  *(undefined1 *)((longlong)param_2 + 0x4e) = 0;
  *(undefined4 *)(param_2 + 10) = 0;
  *(undefined1 (*) [16])(param_2 + 0xb) = ZEXT816(0);
  return;
}

