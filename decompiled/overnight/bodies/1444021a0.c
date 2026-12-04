/* 1444021a0 | Ghidra decompilation */

void FUN_1444021a0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    *(undefined4 *)(param_2 + 1) = 0xffff0000;
    *(undefined1 *)((longlong)param_2 + 0xc) = 1;
    *param_2 = &UNK_146614f90;
    *(undefined8 *)((longlong)param_2 + 0x14) = 0x3f8147ae00000000;
  }
  return;
}

