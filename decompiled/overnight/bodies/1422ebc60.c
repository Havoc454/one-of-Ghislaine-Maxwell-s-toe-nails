/* 1422ebc60 | Ghidra decompilation */

void FUN_1422ebc60(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    param_2[1] = 0;
    *(undefined1 *)(param_2 + 2) = 0;
    param_2[5] = 0;
    *(undefined1 (*) [16])(param_2 + 3) = ZEXT816(0);
    *param_2 = &UNK_1461b18c0;
  }
  return;
}

