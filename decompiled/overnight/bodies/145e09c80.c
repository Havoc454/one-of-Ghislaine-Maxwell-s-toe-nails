/* 145e09c80 | Ghidra decompilation */

void FUN_145e09c80(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_1465c5c90;
  *(undefined4 *)(param_2 + 2) = 0xbf800000;
  *(undefined1 (*) [16])(param_2 + 3) = ZEXT816(0);
  *(undefined4 *)(param_2 + 5) = 0;
  return;
}

