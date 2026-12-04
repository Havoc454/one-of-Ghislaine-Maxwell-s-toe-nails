/* 145ec5460 | Ghidra decompilation */

void FUN_145ec5460(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    *(undefined1 (*) [16])((longlong)param_2 + 0x14) = ZEXT816(0);
    *(undefined1 (*) [16])(param_2 + 1) = ZEXT816(0);
    param_2[5] = 0;
    *(undefined4 *)(param_2 + 6) = 0;
    *param_2 = &UNK_14634cf60;
    param_2[7] = 0;
  }
  return;
}

