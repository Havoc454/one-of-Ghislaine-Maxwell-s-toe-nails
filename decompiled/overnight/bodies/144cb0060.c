/* 144cb0060 | Ghidra decompilation */

void FUN_144cb0060(undefined8 param_1,undefined2 *param_2)

{
  if (param_2 == (undefined2 *)0x0) {
    return;
  }
  *param_2 = 0x100;
  *(undefined1 *)(param_2 + 1) = 0;
  *(undefined **)(param_2 + 4) = &UNK_146720420;
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined1 (*) [16])(param_2 + 0xc) = ZEXT816(0);
  return;
}

