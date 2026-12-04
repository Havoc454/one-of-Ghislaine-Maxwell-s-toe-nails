/* 145da0780 | Ghidra decompilation */

void FUN_145da0780(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_14652a450;
  *(undefined8 *)((longlong)param_2 + 0x5c) = 0;
  param_2[0xe] = 0;
  *(undefined4 *)(param_2 + 0xf) = 0;
  *(undefined1 (*) [16])(param_2 + 2) = ZEXT816(0);
  *(undefined4 *)(param_2 + 4) = 0;
  *(undefined1 (*) [32])(param_2 + 6) = ZEXT832(0);
  *(undefined1 (*) [32])((longlong)param_2 + 0x3a) = ZEXT832(0);
  *(undefined1 *)(param_2 + 0xd) = 1;
  param_2[0x11] = 0;
  *(undefined4 *)(param_2 + 0x12) = 0;
  *(undefined1 *)(param_2 + 0x10) = 1;
  param_2[0x14] = 0;
  *(undefined4 *)(param_2 + 0x15) = 0;
  *(undefined1 *)(param_2 + 0x13) = 1;
  *(undefined4 *)(param_2 + 0x16) = 0;
  param_2[0x17] = 0;
  param_2[0x19] = 0;
  *(undefined4 *)(param_2 + 0x1a) = 0;
  *(undefined1 *)(param_2 + 0x18) = 1;
  return;
}

