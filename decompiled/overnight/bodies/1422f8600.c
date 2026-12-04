/* 1422f8600 | Ghidra decompilation */

void FUN_1422f8600(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    *(undefined1 (*) [32])(param_2 + 1) = ZEXT832(0);
    *(undefined4 *)(param_2 + 1) = 1;
    param_2[5] = 0;
    *(undefined1 (*) [16])(param_2 + 2) = ZEXT816(0);
    *param_2 = &UNK_146625220;
    param_2[6] = &UNK_146625250;
    *(undefined4 *)(param_2 + 7) = 0;
  }
  return;
}

