/* 1448c0440 | Ghidra decompilation */

void FUN_1448c0440(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  auVar1 = ZEXT816(0);
  *param_2 = &UNK_146692150;
  param_2[1] = &UNK_14671dfa8;
  param_2[2] = &UNK_14671def8;
  *(undefined1 (*) [16])(param_2 + 3) = auVar1;
  param_2[5] = &UNK_14671def8;
  *(undefined1 (*) [16])(param_2 + 6) = auVar1;
  param_2[8] = &UNK_14671def8;
  *(undefined1 (*) [16])(param_2 + 9) = auVar1;
  *(undefined1 *)(param_2 + 0xb) = 0;
  return;
}

