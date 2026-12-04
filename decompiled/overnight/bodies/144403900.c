/* 144403900 | Ghidra decompilation */

void FUN_144403900(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    *(undefined4 *)(param_2 + 1) = 0xffff0000;
    *(undefined1 *)((longlong)param_2 + 0xc) = 1;
    *param_2 = &UNK_1466144b0;
    *(undefined4 *)((longlong)param_2 + 0x14) = 0;
  }
  return;
}

