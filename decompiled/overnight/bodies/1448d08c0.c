/* 1448d08c0 | Ghidra decompilation */

void FUN_1448d08c0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_14668e1d0;
  *(undefined4 *)(param_2 + 1) = 0xffffffff;
  param_2[2] = &UNK_14671def8;
  *(undefined1 (*) [16])(param_2 + 3) = ZEXT816(0);
  return;
}

