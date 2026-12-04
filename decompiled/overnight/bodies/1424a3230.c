/* 1424a3230 | Ghidra decompilation */

void FUN_1424a3230(undefined8 param_1,undefined1 *param_2)

{
  if (param_2 == (undefined1 *)0x0) {
    return;
  }
  *param_2 = 0;
  *(undefined1 (*) [32])(param_2 + 8) = ZEXT832(0);
  *(undefined1 (*) [32])(param_2 + 0x1c) = ZEXT832(0);
  *(undefined8 *)(param_2 + 0x3c) = 0x300000001;
  return;
}

