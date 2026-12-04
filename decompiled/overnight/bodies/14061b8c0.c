/* 14061b8c0 | Ghidra decompilation */

bool thunk_FUN_14061b8d0(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  bool bVar5;
  
  uVar2 = FUN_14512a4d0(1);
  AcquireRecursiveGameLock(0x149a434f0);
  uVar3 = FUN_14512a4d0(0);
  iVar1 = iRam0000000149a4353c;
  if (((uVar3 & uVar2) == 0) || (iRam0000000149a43524 == 0)) {
    if (uVar2 == 0) {
      FUN_144d9dab0(0x149a434f0);
      if (lRam0000000149a42b28 != 0) goto code_r0x00014061b95b;
    }
    else {
      FUN_144d9dab0(0x149a434f0);
      if (iVar1 != 0) {
        return true;
      }
      if (lRam0000000149a42b28 != 0) {
        return true;
      }
    }
    lVar4 = FUN_14061b960();
    bVar5 = *(longlong *)(lVar4 + 0x38) != 0;
  }
  else {
    FUN_144d9dab0(0x149a434f0);
code_r0x00014061b95b:
    bVar5 = true;
  }
  return bVar5;
}

