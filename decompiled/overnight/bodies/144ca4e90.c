/* 144ca4e90 | Ghidra decompilation */

void FUN_144ca4e90(undefined8 param_1,undefined4 *param_2)

{
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = 0;
  *(undefined1 (*) [16])(param_2 + 2) = ZEXT816(0);
  param_2[6] = 0;
  *(undefined **)(param_2 + 8) = &UNK_146720420;
  param_2[10] = 0;
  param_2[0xc] = 0xffffffff;
  return;
}

