/* 145f0d4d0 | Ghidra decompilation */

void FUN_145f0d4d0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    *(undefined4 *)(param_2 + 1) = 0xffff0041;
    *(undefined1 *)((longlong)param_2 + 0xc) = 1;
    param_2[4] = 0;
    *(undefined2 *)(param_2 + 5) = 0;
    *param_2 = &UNK_14661fb10;
    *(undefined4 *)(param_2 + 6) = 0;
  }
  return;
}

