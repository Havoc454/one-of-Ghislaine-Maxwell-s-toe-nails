/* 142b96da0 | Ghidra decompilation */

void FUN_142b96da0(undefined8 param_1,undefined1 *param_2)

{
  if (param_2 != (undefined1 *)0x0) {
    *(undefined8 *)(param_2 + 8) = 0;
    *(undefined4 *)(param_2 + 0x10) = 0;
    *param_2 = 1;
    *(undefined1 (*) [32])(param_2 + 0x18) = ZEXT832(0);
    *(undefined1 (*) [32])(param_2 + 0x28) = ZEXT832(0);
  }
  return;
}

