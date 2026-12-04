/* 141653e40 | Ghidra decompilation */

void FUN_141653e40(undefined8 param_1,undefined4 *param_2)

{
  undefined1 auVar1 [16];
  
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  auVar1 = ZEXT816(0);
  *param_2 = 0;
  *(undefined8 *)(param_2 + 0x14) = 0;
  param_2[0x16] = 0;
  *(undefined1 (*) [16])(param_2 + 2) = auVar1;
  *(undefined1 (*) [16])(param_2 + 5) = auVar1;
  *(undefined1 (*) [32])(param_2 + 10) = ZEXT832(0);
  param_2[0x12] = 0;
  *(undefined1 (*) [16])(param_2 + 0x18) = auVar1;
  return;
}

