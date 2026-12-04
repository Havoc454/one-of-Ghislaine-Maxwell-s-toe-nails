/* 1449956b0 | Ghidra decompilation */

void FUN_1449956b0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = 0x1000000000000;
  *(undefined1 *)(param_2 + 1) = 0;
  *(undefined8 *)((longlong)param_2 + 0xc) = 0xc0a000003f800000;
  *(undefined8 *)((longlong)param_2 + 0x14) = 0xc2c8000041200000;
  return;
}

