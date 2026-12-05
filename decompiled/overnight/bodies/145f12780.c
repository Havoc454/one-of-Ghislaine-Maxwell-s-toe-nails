/* 145f12780 | Ghidra decompilation */

void FUN_145f12780(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    *(undefined4 *)(param_2 + 1) = 0xffff0000;
    *(undefined1 *)((longlong)param_2 + 0xc) = 1;
    *param_2 = &UNK_14660e570;
    *(undefined4 *)(param_2 + 2) = 0;
  }
  return;
}

