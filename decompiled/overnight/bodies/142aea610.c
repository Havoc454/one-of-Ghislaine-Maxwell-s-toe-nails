/* 142aea610 | Ghidra decompilation */

void FUN_142aea610(undefined8 param_1,undefined1 *param_2)

{
  if (param_2 == (undefined1 *)0x0) {
    return;
  }
  *(undefined8 *)(param_2 + 0x100) = 0;
  *(undefined4 *)(param_2 + 0x108) = 0;
  *param_2 = 0;
  *(undefined1 (*) [32])(param_2 + 0x110) = ZEXT832(0);
  *(undefined4 *)(param_2 + 0x130) = 0;
  return;
}

