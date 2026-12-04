/* 14316e890 | Ghidra decompilation */

void FUN_14316e890(undefined8 param_1,longlong param_2)

{
  if (param_2 != 0) {
    *(undefined8 *)(param_2 + 0x10) = 0;
    *(undefined4 *)(param_2 + 0x18) = 0;
    *(undefined1 *)(param_2 + 8) = 1;
    *(undefined1 (*) [32])(param_2 + 0x20) = ZEXT832(0);
    *(undefined1 (*) [32])(param_2 + 0x2c) = ZEXT832(0);
  }
  return;
}

