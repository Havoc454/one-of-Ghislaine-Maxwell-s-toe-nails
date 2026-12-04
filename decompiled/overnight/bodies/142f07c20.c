/* 142f07c20 | Ghidra decompilation */

void FUN_142f07c20(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    *(undefined4 *)(param_2 + 1) = 0;
    *param_2 = &UNK_1463acc80;
    param_2[6] = 0;
    *(undefined1 (*) [32])(param_2 + 2) = ZEXT832(0);
  }
  return;
}

