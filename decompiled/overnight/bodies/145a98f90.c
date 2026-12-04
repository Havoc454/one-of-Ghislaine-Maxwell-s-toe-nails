/* 145a98f90 | Ghidra decompilation */

void FUN_145a98f90(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_1463e0c40;
  *(undefined1 (*) [32])(param_2 + 2) = ZEXT832(0);
  *(undefined1 (*) [32])((longlong)param_2 + 0x2b) = ZEXT832(0);
  *(undefined4 *)((longlong)param_2 + 0x4b) = 0x1010101;
  *(undefined1 *)((longlong)param_2 + 0x4f) = 1;
  *(undefined4 *)(param_2 + 0xb) = 0;
  *(undefined1 *)((longlong)param_2 + 0x5c) = 0;
  *(undefined4 *)(param_2 + 10) = 0;
  *(undefined4 *)((longlong)param_2 + 0x53) = 0;
  *(undefined4 *)((longlong)param_2 + 0x14) = 0x947ec73d;
  return;
}

