/* 144940fe0 | Ghidra decompilation */

void FUN_144940fe0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = 0x101000000000000;
  *(undefined4 *)(param_2 + 1) = 0;
  *(undefined2 *)((longlong)param_2 + 0xc) = 0;
  *(undefined4 *)(param_2 + 2) = 0x3eb33333;
  return;
}

