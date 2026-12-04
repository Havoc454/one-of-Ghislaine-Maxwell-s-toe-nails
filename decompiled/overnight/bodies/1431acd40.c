/* 1431acd40 | Ghidra decompilation */

void thunk_FUN_1431acd50(void)

{
  longlong lVar1;
  undefined1 auStack_20 [24];
  
  lVar1 = lRam00000001480086c0;
  if (lRam00000001480086c0 != 0) {
    FUN_141741e60(lRam00000001480086c0);
    FreeGameMemory(lVar1,0x38);
    lRam00000001480086c0 = 0;
  }
  uRam00000001480086c8 = 0;
  FUN_14062a2b0(0x1480086d0);
  if (cRam00000001480086a8 != '\0') {
    FUN_145b7d260(auStack_20);
    FUN_140107cf0(auStack_20,0x148008630,0);
    uRam0000000148008628 = 0;
  }
  JumpTo_143180ca0_1431a2df0();
  FUN_143177f70();
  JumpTo_143180c60_1431a2de0();
  return;
}

