/* 1424aeaa0 | Ghidra decompilation */

void thunk_FUN_14598ab30(void)

{
  longlong lVar1;
  
  lVar1 = lRam0000000147612cc0;
  if (lRam0000000147612cc0 != 0) {
    FUN_140c10c20(lRam0000000147612cc0);
    if (*(longlong *)(lVar1 + 8) != 0) {
      FreeGameMemory();
    }
    FreeGameMemory(lVar1,0x10);
    lRam0000000147612cc0 = 0;
  }
  return;
}

