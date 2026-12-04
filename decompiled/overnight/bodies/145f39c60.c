/* 145f39c60 | Ghidra decompilation */

void FUN_145f39c60(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  
  if (param_2 != (undefined8 *)0x0) {
    auVar1 = ZEXT816(0);
    *param_2 = &UNK_14671dfa8;
    param_2[1] = &UNK_14671def8;
    *(undefined1 (*) [16])(param_2 + 2) = auVar1;
    param_2[4] = &UNK_14671def8;
    *(undefined1 (*) [16])(param_2 + 5) = auVar1;
    param_2[7] = &UNK_14671def8;
    *(undefined1 (*) [16])(param_2 + 8) = auVar1;
  }
  return;
}

