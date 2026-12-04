/* 145f04910 | Ghidra decompilation */

void FUN_145f04910(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    *(undefined4 *)(param_2 + 1) = 0;
    *(undefined2 *)((longlong)param_2 + 0xc) = 1;
    *param_2 = &UNK_1465b50e0;
    *(undefined4 *)(param_2 + 4) = 0;
    *(undefined1 (*) [16])(param_2 + 2) = ZEXT816(0);
  }
  return;
}

