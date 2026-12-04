/* 145a82070 | Ghidra decompilation */

void FUN_145a82070(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_1463e5aa0;
  *(undefined4 *)(param_2 + 1) = 0;
  *(undefined8 *)((longlong)param_2 + 0xc) = 0x3f8000003f800000;
  *(undefined8 *)((longlong)param_2 + 0x14) = 0x3e4ccccd;
  *(undefined4 *)((longlong)param_2 + 0x1c) = 0x3ecccccd;
  param_2[4] = 0;
  *(undefined4 *)(param_2 + 5) = 0;
  param_2[6] = 0;
  *(undefined4 *)(param_2 + 7) = 0;
  param_2[8] = 0;
  *(undefined4 *)(param_2 + 9) = 0;
  return;
}

