/* 1425139c0 | Ghidra decompilation */

void FUN_1425139c0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    *(undefined4 *)(param_2 + 1) = 0;
    *param_2 = &UNK_1461fc8c0;
    param_2[2] = 0;
    *(undefined1 *)((longlong)param_2 + 0x37) = 0;
    *(undefined4 *)(param_2 + 6) = 0;
    *(undefined1 (*) [16])(param_2 + 4) = ZEXT816(0);
  }
  return;
}

