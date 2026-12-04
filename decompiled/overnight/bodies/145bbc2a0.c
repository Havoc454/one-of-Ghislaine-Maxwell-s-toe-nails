/* 145bbc2a0 | Ghidra decompilation */

void FUN_145bbc2a0(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  auVar1 = ZEXT816(0);
  *param_2 = &UNK_1466901b8;
  param_2[1] = &UNK_14671df88;
  *(undefined1 (*) [16])(param_2 + 2) = auVar1;
  param_2[4] = &UNK_14671df88;
  *(undefined1 (*) [16])(param_2 + 5) = auVar1;
  param_2[7] = &UNK_14671df88;
  *(undefined1 (*) [16])(param_2 + 8) = auVar1;
  param_2[10] = &UNK_14671df88;
  *(undefined1 (*) [16])(param_2 + 0xb) = auVar1;
  *(undefined1 (*) [16])(param_2 + 0xe) = auVar1;
  param_2[0xd] = &UNK_14671df78;
  *(undefined1 (*) [16])(param_2 + 0x11) = auVar1;
  param_2[0x10] = &UNK_14671df78;
  param_2[0x13] = &UNK_14671def8;
  *(undefined1 (*) [16])(param_2 + 0x14) = auVar1;
  param_2[0x16] = &UNK_14671def8;
  *(undefined1 (*) [16])(param_2 + 0x17) = auVar1;
  param_2[0x19] = &UNK_14671def8;
  *(undefined1 (*) [16])(param_2 + 0x1a) = auVar1;
  param_2[0x1c] = &UNK_14671def8;
  *(undefined1 (*) [16])(param_2 + 0x1d) = auVar1;
  param_2[0x1f] = &UNK_14671def8;
  *(undefined1 (*) [16])(param_2 + 0x20) = auVar1;
  param_2[0x22] = &UNK_14671def8;
  *(undefined1 (*) [16])(param_2 + 0x23) = auVar1;
  param_2[0x25] = &UNK_14671def8;
  *(undefined1 (*) [16])(param_2 + 0x26) = auVar1;
  param_2[0x28] = &UNK_14671def8;
  *(undefined1 (*) [16])(param_2 + 0x29) = auVar1;
  *(undefined8 *)((longlong)param_2 + 0x155) = 0;
  *(undefined1 *)((longlong)param_2 + 0x15d) = 1;
  return;
}

