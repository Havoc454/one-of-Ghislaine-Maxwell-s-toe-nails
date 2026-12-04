/* 142c24f30 | Ghidra decompilation */

void FUN_142c24f30(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_146347300;
  *(undefined1 (*) [32])(param_2 + 2) = ZEXT832(0);
  param_2[6] = 0;
  param_2[7] = 0xbf800000;
  return;
}

