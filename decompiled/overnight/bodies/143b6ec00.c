/* 143b6ec00 | Ghidra decompilation */

void thunk_FUN_145ef92e0(void)

{
  longlong lVar1;
  undefined1 auStack_28 [24];
  
  if (lRam0000000149e2ff18 != 0) {
    lVar1 = *(longlong *)(lRam0000000149e2ff18 + 0x20);
    if (lVar1 != 0) {
      FUN_140cb9ac0(lVar1);
      if (*(longlong *)(lVar1 + 8) != 0) {
        FreeGameMemory();
      }
      FreeGameMemory(lVar1,0x10);
    }
    lVar1 = lRam0000000149e2ff18;
    *(undefined8 *)(lRam0000000149e2ff18 + 0x20) = 0;
    if (cRam00000001492757b8 == '\0') {
      FUN_143b639e0(lVar1);
      FreeGameMemory(lVar1,0x28);
    }
    else {
      FUN_145b268a0(auStack_28);
      FUN_140107cf0(auStack_28,0x149275740,0);
    }
    lRam0000000149e2ff18 = 0;
  }
  return;
}

