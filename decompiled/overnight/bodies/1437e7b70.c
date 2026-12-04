/* 1437e7b70 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1437e7b70(longlong *param_1)

{
  ulonglong *puVar1;
  uint uVar2;
  longlong lVar3;
  char cVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
  int iVar9;
  uint uVar10;
  longlong lVar11;
  uint uVar12;
  int iVar13;
  ulonglong uVar14;
  bool bVar15;
  ulonglong uStack_60;
  undefined1 auStack_58 [8];
  uint *puStack_50;
  
  lVar3 = *param_1;
  if (*(char *)(*(longlong *)(lVar3 + 0x40) + 8) != '\0') {
    return;
  }
  uVar5 = FUN_141e396a0();
  FUN_140c95450(uVar5,auStack_58,lVar3);
  puVar1 = (ulonglong *)(puStack_50 + 4);
  uVar10 = *puStack_50;
  do {
    while (uVar12 = uVar10, (uVar12 & 0x10000ff) != 0) {
      LOCK();
      uVar2 = *puStack_50;
      if (uVar12 == uVar2) {
        *puStack_50 = uVar12 + 0x10000;
        uVar10 = uVar12;
      }
      else {
        uVar10 = uVar2;
      }
      UNLOCK();
      if (uVar12 == uVar2) {
        uVar10 = (uint)(*puVar1 >> 7) & 0xffffff;
        uVar7 = *puVar1;
        if ((*puVar1 >> 7 & 0xffffff) != 0) {
          do {
            if ((longlong)uVar7 < 0x100000000) {
              uVar6 = *puVar1;
            }
            else {
              LOCK();
              if (uVar7 == *puVar1) {
                *puVar1 = uVar7 - 0x100000000;
                uVar6 = uVar7;
              }
              else {
                uVar6 = *puVar1;
              }
              UNLOCK();
              if (uVar7 == uVar6) goto code_r0x0001437e770e;
            }
            uVar10 = uVar10 - 1;
            uVar7 = uVar6;
          } while (uVar10 != 0);
        }
        uVar7 = *puVar1;
        do {
          uStack_60 = uVar7;
          while ((longlong)uStack_60 < 0x100000000) {
            cVar4 = FUN_140006180(puVar1,1,&uStack_60);
            if (cVar4 != '\0') goto code_r0x0001437e770e;
          }
          LOCK();
          if (uStack_60 == *puVar1) {
            *puVar1 = uStack_60 - 0x100000000;
            uVar7 = uStack_60;
          }
          else {
            uVar7 = *puVar1;
          }
          UNLOCK();
        } while (uStack_60 != uVar7);
code_r0x0001437e770e:
        uVar10 = uVar12;
      }
    }
    LOCK();
    uVar10 = *puStack_50;
    bVar15 = uVar12 == uVar10;
    if (bVar15) {
      *puStack_50 = uVar12 | 0x1000000;
    }
    else {
      uVar12 = uVar10;
    }
    UNLOCK();
    uVar10 = uVar12;
  } while (!bVar15);
  if (*(longlong *)(lVar3 + 0x10) == 0) goto code_r0x0001437e7824;
  lVar8 = FUN_144e929d0((int)param_1[1]);
  if ((*(byte *)(lVar8 + 0x99) & 7) == 5) {
    uVar10 = *(uint *)((longlong)param_1 + 0xc);
    if (uVar10 == 0 || lRam000000014ab83eb8 == 0) {
code_r0x0001437e780e:
      uVar6 = 0;
    }
    else if ((*(char *)(lRam000000014ab83eb8 + 0x20) == '\x01') &&
            (*(char *)(lRam000000014ab83eb8 + 0x21) != '\x01')) {
      iVar9 = *(int *)(lRam000000014ab83eb8 + 0x14) + -1;
      uVar6 = 0;
      if (-1 < iVar9) {
        iVar13 = 0;
        do {
          uVar12 = (uint)(iVar13 + iVar9) >> 1;
          uVar14 = (ulonglong)
                   *(uint *)(*(longlong *)(lRam000000014ab83eb8 + 0x18) + (ulonglong)uVar12 * 4);
          uVar7 = _DAT_14ab83ec0 + uVar14;
          if (uVar14 != 0) {
            uVar14 = uVar7;
          }
          if (*(uint *)(uVar14 + 0x20) == uVar10) goto code_r0x0001437e77fc;
          if (uVar10 < *(uint *)(uVar14 + 0x20)) {
            iVar9 = uVar12 - 1;
          }
          else {
            iVar13 = uVar12 + 1;
          }
        } while (iVar13 <= iVar9);
      }
    }
    else {
      if ((ulonglong)*(uint *)(lRam000000014ab83eb8 + 0x14) == 0) goto code_r0x0001437e780e;
      lVar11 = 0;
      do {
        uVar6 = (ulonglong)*(uint *)(*(longlong *)(lRam000000014ab83eb8 + 0x18) + lVar11);
        uVar7 = _DAT_14ab83ec0 + uVar6;
        if (uVar6 != 0) {
          uVar6 = uVar7;
        }
        if (*(uint *)(uVar6 + 0x20) == uVar10) goto code_r0x0001437e77fc;
        lVar11 = lVar11 + 4;
        uVar6 = 0;
      } while ((ulonglong)*(uint *)(lRam000000014ab83eb8 + 0x14) * 4 != lVar11);
    }
code_r0x0001437e7811:
    FUN_1437743b0(lVar8,lVar3,uVar10,uVar6);
  }
  else {
    FUN_142056080(lVar3);
  }
  *(undefined1 *)(*(longlong *)(lVar3 + 0x40) + 8) = 1;
code_r0x0001437e7824:
  FUN_140465670(puStack_50);
  uVar5 = FUN_141e396a0();
  FUN_141f96920(uVar5,auStack_58);
  return;
code_r0x0001437e77fc:
  if (uVar7 != 0) {
    uVar6 = 0;
    if (*(char *)(uVar7 + 0x19) != '\0') {
      uVar6 = uVar7;
    }
    goto code_r0x0001437e7811;
  }
  goto code_r0x0001437e780e;
}

