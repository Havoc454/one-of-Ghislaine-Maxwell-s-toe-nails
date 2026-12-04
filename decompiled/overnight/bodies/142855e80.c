/* 142855e80 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142855e80(uint *param_1)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  uint uVar6;
  
  uVar6 = *param_1;
  if (uVar6 != 0x1ffff) {
    uVar5 = *(uint *)(_DAT_14abbe8c8[5] + (ulonglong)(uVar6 & 0x1ffff) * 4);
    if ((((~uVar5 & *(uint *)(_DAT_14abbe8c8 + 6)) == 0) &&
        ((uVar5 & 0x7fe0000) == (uVar6 & 0xfffe0000))) && (lVar4 = *_DAT_14abbe8c8, lVar4 != 0)) {
      lVar1 = _DAT_14abbe8c8[1];
      iVar2 = FUN_141969580();
      uVar5 = uRam000000014ab76d0c;
      if (iVar2 == -1) {
        lVar3 = AllocateGameMemory16(0xf80);
        if (lVar3 == 0) {
          lVar3 = 0;
        }
        else {
          FUN_142e04750(lVar3,lVar4 + (ulonglong)((uVar6 & 0x1ffff) * (int)lVar1));
          uVar5 = uRam000000014ab76d0c;
        }
        if (uVar5 == uRam000000014ab76d08) {
          uVar6 = 1;
          if (1 < uVar5) {
            uVar6 = uVar5 >> 1;
          }
          uVar6 = uVar6 + uVar5;
          lVar4 = AllocateGameMemoryAligned(8,(ulonglong)uVar6 * 8);
          if ((ulonglong)uRam000000014ab76d0c != 0) {
            Import_memcpy_145f40560(lVar4,lRam000000014ab76d10,(ulonglong)uRam000000014ab76d0c << 3)
            ;
          }
          if (lRam000000014ab76d10 != 0) {
            FreeGameMemory();
          }
          uVar5 = uRam000000014ab76d0c;
          uRam000000014ab76d08 = uVar6;
          lRam000000014ab76d10 = lVar4;
        }
        uRam000000014ab76d0c = uVar5 + 1;
        *(longlong *)(lRam000000014ab76d10 + (ulonglong)uVar5 * 8) = lVar3;
      }
      return;
    }
  }
  return;
}

