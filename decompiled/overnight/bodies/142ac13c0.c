/* 142ac13c0 | Ghidra decompilation */

void FUN_142ac13c0(void)

{
  longlong lVar1;
  
  lVar1 = lRam0000000149e24fd8;
  if (lRam0000000149e24fd8 != 0) {
    FUN_142aca6a0(lRam0000000149e24fd8 + 0x28);
    if (*(longlong *)(lVar1 + 0x30) != 0) {
      FreeGameMemory();
    }
    FreeGameMemory(lVar1,0x38);
    lRam0000000149e24fd8 = 0;
  }
  return;
}

