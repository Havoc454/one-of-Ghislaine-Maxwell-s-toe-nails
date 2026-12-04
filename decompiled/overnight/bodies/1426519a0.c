/* 1426519a0 | Ghidra decompilation */

void FUN_1426519a0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = 0;
  *(undefined1 (*) [32])(param_2 + 2) = ZEXT832(0);
  *(undefined1 (*) [32])(param_2 + 6) = ZEXT832(0);
  param_2[10] = 0x4248000042700000;
  param_2[0xb] = 0x42480000;
  param_2[0xc] = 0x9c400000000;
  *(undefined4 *)(param_2 + 0xd) = 0;
  *(undefined4 *)((longlong)param_2 + 0x6b) = 0;
  return;
}

