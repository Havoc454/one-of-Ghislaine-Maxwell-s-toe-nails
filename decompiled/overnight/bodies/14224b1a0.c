/* 14224b1a0 | Ghidra decompilation */

void FUN_14224b1a0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    *(undefined1 (*) [32])(param_2 + 1) = ZEXT832(0);
    *(undefined4 *)(param_2 + 2) = 0xbf800000;
    *(undefined8 *)((longlong)param_2 + 0x1c) = 0x3f000000e21d2ebd;
    *(undefined4 *)(param_2 + 9) = 0;
    *(undefined1 (*) [32])(param_2 + 5) = ZEXT832(0);
    *param_2 = &UNK_14619ac10;
  }
  return;
}

