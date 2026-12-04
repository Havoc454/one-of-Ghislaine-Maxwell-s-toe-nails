/* 140b276f0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_140b276f0(void)

{
  uint *puVar1;
  ulonglong *puVar2;
  uint uVar3;
  int iVar4;
  longlong lVar5;
  char cVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  uint uVar10;
  bool bVar11;
  ulonglong uStack_40;
  
  lVar5 = _DAT_149fd6650;
  puVar1 = (uint *)(_DAT_149fd6650 + 0x3210);
  puVar2 = (ulonglong *)(_DAT_149fd6650 + 0x3218);
  uVar10 = *(uint *)(_DAT_149fd6650 + 0x3210);
  do {
    do {
      while (uVar7 = uVar10, (uVar7 & 0x1ff0000) == 0) {
        LOCK();
        uVar10 = *puVar1;
        bVar11 = uVar7 == uVar10;
        if (bVar11) {
          *puVar1 = uVar7 + 1;
        }
        else {
          uVar7 = uVar10;
        }
        UNLOCK();
        uVar10 = uVar7;
        if (bVar11) {
          iVar4 = *(int *)(lVar5 + 4);
          FUN_140323580(puVar1);
          return CONCAT71((int7)((ulonglong)puVar2 >> 8),iVar4 != 0) & 0xffffffff;
        }
      }
      LOCK();
      uVar3 = *puVar1;
      if (uVar7 == uVar3) {
        *puVar1 = uVar7 + 0x100;
        uVar10 = uVar7;
      }
      else {
        uVar10 = uVar3;
      }
      UNLOCK();
    } while (uVar7 != uVar3);
    uVar10 = (uint)(*puVar2 >> 7) & 0xffffff;
    uVar9 = *puVar2;
    if ((*puVar2 >> 7 & 0xffffff) != 0) {
      do {
        if ((longlong)uVar9 < 0x100000000) {
          uVar8 = *puVar2;
        }
        else {
          LOCK();
          if (uVar9 == *puVar2) {
            *puVar2 = uVar9 - 0x100000000;
            uVar8 = uVar9;
          }
          else {
            uVar8 = *puVar2;
          }
          UNLOCK();
          if (uVar9 == uVar8) goto code_r0x000140b277d7;
        }
        uVar10 = uVar10 - 1;
        uVar9 = uVar8;
      } while (uVar10 != 0);
    }
    uVar9 = *puVar2;
    do {
      uStack_40 = uVar9;
      while ((longlong)uStack_40 < 0x100000000) {
        cVar6 = FUN_140006180(puVar2,1,&uStack_40);
        if (cVar6 != '\0') goto code_r0x000140b277d7;
      }
      LOCK();
      if (uStack_40 == *puVar2) {
        *puVar2 = uStack_40 - 0x100000000;
        uVar9 = uStack_40;
      }
      else {
        uVar9 = *puVar2;
      }
      UNLOCK();
    } while (uStack_40 != uVar9);
code_r0x000140b277d7:
    uVar10 = uVar7;
  } while( true );
}

