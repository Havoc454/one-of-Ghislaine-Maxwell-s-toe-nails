/* 14277c3a0 | Ghidra decompilation */

void FUN_14277c3a0(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_1462eb3c0;
  auVar1 = ZEXT816(0);
  *(undefined1 (*) [16])(param_2 + 2) = auVar1;
  param_2[4] = 0x4120000000000000;
  *(undefined4 *)(param_2 + 5) = 1;
  param_2[0x10] = 0;
  *(undefined4 *)(param_2 + 0x11) = 0;
  param_2[0x12] = 0;
  *(undefined4 *)(param_2 + 0x13) = 0;
  *(undefined4 *)(param_2 + 0x18) = 0;
  param_2[0x19] = 0;
  *(undefined1 (*) [16])((longlong)param_2 + 0x2c) = auVar1;
  *(undefined2 *)((longlong)param_2 + 0x3c) = 0;
  *(undefined1 (*) [32])(param_2 + 8) = ZEXT832(0);
  *(undefined1 (*) [32])((longlong)param_2 + 0x5c) = ZEXT832(0);
  *(undefined1 (*) [16])((longlong)param_2 + 0xac) = auVar1;
  *(undefined1 (*) [16])(param_2 + 0x14) = auVar1;
  return;
}

