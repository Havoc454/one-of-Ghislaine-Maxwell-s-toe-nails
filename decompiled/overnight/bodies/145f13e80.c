/* 145f13e80 | Ghidra decompilation */

void FUN_145f13e80(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    *(undefined4 *)(param_2 + 1) = 0xffff0000;
    *(undefined1 *)((longlong)param_2 + 0xc) = 1;
    *param_2 = &UNK_14660a2b0;
    *(undefined1 (*) [16])(param_2 + 3) = ZEXT816(0);
  }
  return;
}

