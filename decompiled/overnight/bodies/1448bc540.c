/* 1448bc540 | Ghidra decompilation */

void FUN_1448bc540(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = 0x3f80000000000000;
  *(undefined1 *)(param_2 + 1) = 0;
  param_2[2] = &UNK_14671def8;
  *(undefined1 (*) [16])(param_2 + 3) = ZEXT816(0);
  return;
}

