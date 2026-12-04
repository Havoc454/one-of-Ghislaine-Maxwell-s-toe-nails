/* 145f0f150 | Ghidra decompilation */

void FUN_145f0f150(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    *(undefined4 *)(param_2 + 1) = 0xffff0080;
    *(undefined1 *)((longlong)param_2 + 0xc) = 1;
    *param_2 = &UNK_146619570;
    param_2[4] = 0;
    *(undefined4 *)(param_2 + 5) = 0;
    *(undefined4 *)(param_2 + 8) = 0;
    *(undefined1 (*) [16])(param_2 + 6) = ZEXT816(0);
  }
  return;
}

