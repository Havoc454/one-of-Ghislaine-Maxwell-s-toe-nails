/* 145e9ab40 | Ghidra decompilation */

void FUN_145e9ab40(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  auVar1 = ZEXT816(0);
  *param_2 = &UNK_14671dfd8;
  param_2[1] = &UNK_14671dfa8;
  param_2[2] = &UNK_14671def8;
  *(undefined1 (*) [16])(param_2 + 3) = auVar1;
  param_2[5] = &UNK_14671def8;
  *(undefined1 (*) [16])(param_2 + 6) = auVar1;
  param_2[8] = &UNK_14671def8;
  *(undefined1 (*) [16])(param_2 + 9) = auVar1;
  param_2[0xb] = &UNK_14671dfa8;
  param_2[0xc] = &UNK_14671def8;
  *(undefined1 (*) [16])(param_2 + 0xd) = auVar1;
  param_2[0xf] = &UNK_14671def8;
  *(undefined1 (*) [16])(param_2 + 0x10) = auVar1;
  param_2[0x12] = &UNK_14671def8;
  *(undefined1 (*) [16])(param_2 + 0x13) = auVar1;
  param_2[0x15] = &UNK_14671dfa8;
  param_2[0x16] = &UNK_14671def8;
  *(undefined1 (*) [16])(param_2 + 0x17) = auVar1;
  param_2[0x19] = &UNK_14671def8;
  *(undefined1 (*) [16])(param_2 + 0x1a) = auVar1;
  param_2[0x1c] = &UNK_14671def8;
  *(undefined1 (*) [16])(param_2 + 0x1d) = auVar1;
  return;
}

