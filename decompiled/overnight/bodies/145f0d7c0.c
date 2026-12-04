/* 145f0d7c0 | Ghidra decompilation */

void FUN_145f0d7c0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    *(undefined4 *)(param_2 + 1) = 0xffff0000;
    *(undefined1 *)((longlong)param_2 + 0xc) = 1;
    *param_2 = &UNK_14661efd0;
  }
  return;
}

