/* 145ca7fb0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_145ca7fb0(int param_1)

{
  undefined4 *puVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  longlong lVar5;
  int iVar6;
  uint uVar7;
  ulonglong uVar8;
  uint uVar9;
  
  uVar3 = uRam0000000148420978;
  if (param_1 != 0x20) {
    return;
  }
  uVar7 = _DAT_1484208d0;
  if (uRam000000014842097c < _DAT_1484208d0) {
    uVar8 = (ulonglong)uRam0000000148420978;
    uVar9 = _DAT_1484208d0 + 0x1f >> 5;
    if (uRam0000000148420978 < uVar9) {
      lVar5 = AllocateGameMemory16(uVar9 * 4);
      lVar2 = lRam0000000148420970;
      uVar4 = 0;
      if (uVar3 != 0) {
        Import_memcpy_145f40560(lVar5,lRam0000000148420970,uVar8 * 4);
        uVar4 = uVar3;
        if (lVar2 != 0) {
          FreeGameMemory(lVar2);
          uVar4 = uRam0000000148420978;
        }
      }
      iVar6 = (uVar9 - uVar4) * 4;
      puVar1 = (undefined4 *)(lVar5 + (ulonglong)uVar4 * 4);
      if (iVar6 == 4) {
        *puVar1 = 0;
      }
      else {
        Import_memset_145f40580(puVar1,0,iVar6);
      }
      lRam0000000148420970 = lVar5;
      uRam0000000148420978 = uVar9;
    }
    uRam000000014842097c = uVar7;
  }
  return;
}

