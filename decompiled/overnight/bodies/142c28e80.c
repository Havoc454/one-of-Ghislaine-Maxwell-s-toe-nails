/* 142c28e80 | Ghidra decompilation */

void FUN_142c28e80(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_146345bb8;
  param_2[2] = 0;
  *(undefined1 (*) [32])(param_2 + 4) = ZEXT832(0);
  *(undefined4 *)(param_2 + 8) = 0xbf800000;
  return;
}

