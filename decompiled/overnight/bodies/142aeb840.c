/* 142aeb840 | Ghidra decompilation */

void FUN_142aeb840(undefined8 param_1,undefined1 *param_2)

{
  if (param_2 != (undefined1 *)0x0) {
    *(undefined8 *)(param_2 + 8) = 0;
    *(undefined4 *)(param_2 + 0x10) = 0;
    *param_2 = 1;
    *(undefined1 (*) [32])(param_2 + 0x18) = ZEXT832(0);
  }
  return;
}

