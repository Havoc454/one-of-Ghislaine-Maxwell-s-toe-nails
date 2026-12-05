/* 142914e10 | Ghidra decompilation */

undefined4 thunk_FUN_141fb5110(longlong *param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(*param_1 + 0xd10);
  if (iVar1 < 0x374863f5) {
    if (iVar1 == -0x4332530f) {
      return 0;
    }
    if (iVar1 == 0xfaa24e8) {
      return 0;
    }
    if (iVar1 == 0x17511785) {
      return 0;
    }
  }
  else if (iVar1 < 0x4c824c64) {
    if (iVar1 == 0x374863f5) {
      return 0;
    }
    if (iVar1 == 0x489b68b7) {
      return 0;
    }
  }
  else {
    if (iVar1 == 0x4c824c64) {
      return 0;
    }
    if (iVar1 == 0x7aca28f3) {
      return 0;
    }
  }
  uVar2 = FUN_144f6aa10();
  return CONCAT31((int3)((uVar2 & 0xfffffffe) >> 8),(uVar2 & 0xfffffffe) != 6);
}

