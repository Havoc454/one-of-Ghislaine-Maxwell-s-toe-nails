/* 145edab10 | Ghidra decompilation */

void FUN_145edab10(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    *(undefined4 *)(param_2 + 1) = 0;
    *param_2 = &UNK_1463f90a0;
    param_2[2] = 0;
    param_2[3] = 0x100000000;
    param_2[4] = 0xffffffff00000001;
    *(undefined4 *)(param_2 + 5) = 0;
    *(undefined1 *)((longlong)param_2 + 0x2c) = 0;
  }
  return;
}

