/* 144881950 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_144881950(uint *param_1)

{
  uint *puVar1;
  int *piVar2;
  ulonglong *puVar3;
  code *pcVar4;
  char cVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  uint uVar11;
  longlong *plVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;
  undefined1 auStack_b0 [128];
  
  uVar13 = *param_1;
  if (uVar13 != 0x1ffff) {
    uVar14 = *(uint *)(_DAT_14abbe2e8[5] + (ulonglong)(uVar13 & 0x1ffff) * 4);
    if ((((~uVar14 & *(uint *)(_DAT_14abbe2e8 + 6)) == 0) &&
        ((uVar14 & 0x7fe0000) == (uVar13 & 0xfffe0000))) && (*_DAT_14abbe2e8 != 0)) {
      lVar7 = *_DAT_14abbe2e8 + (ulonglong)((uVar13 & 0x1ffff) * (int)_DAT_14abbe2e8[1]);
      if ((char)param_1[1] == '\x01') {
        if ((0x3032U >> (*(uint *)(lVar7 + 0x30) & 0x1f) & 1) == 0) {
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
        uVar14 = *(uint *)(lVar7 + 0x30) & 0xff;
        plVar12 = *(longlong **)((ulonglong)uVar14 * 8 + 0x14abbe7c0);
        lVar6 = *plVar12;
        uVar13 = *(uint *)(plVar12 + 1);
        uVar10 = (ulonglong)(uVar14 << 5);
        puVar3 = (ulonglong *)(uVar10 + 0x1477d8e90);
        AcquireRecursiveGameLock(puVar3);
        if ((*(byte *)(lVar7 + 0xb0) & 1) == 0) {
          uVar9 = (ulonglong)(uVar14 << 4);
          uVar14 = *(uint *)(uVar9 + 0x1477d8d98);
          uVar11 = *(uint *)(uVar9 + 0x1477d8d9c);
          if (((uVar11 == uVar14) || (uVar11 < 2)) && (uVar11 == uVar14)) {
            uVar14 = 1;
            if (1 < uVar11) {
              uVar14 = uVar11 >> 1;
            }
            FUN_1457fab00((uint *)(uVar9 + 0x1477d8d98),uVar14 + uVar11);
            uVar11 = *(uint *)(uVar9 + 0x1477d8d9c);
          }
          *(uint *)(uVar9 + 0x1477d8d9c) = uVar11 + 1;
          *(uint *)(*(longlong *)(uVar9 + 0x1477d8da0) + (ulonglong)uVar11 * 4) =
               (uint)(ushort)((ulonglong)(lVar7 - lVar6) / (ulonglong)uVar13);
          *(byte *)(lVar7 + 0xb0) = *(byte *)(lVar7 + 0xb0) | 1;
        }
        piVar2 = (int *)(uVar10 + 0x1477d8ea0);
        *piVar2 = *piVar2 + -1;
        uVar9 = *puVar3;
        if (*piVar2 == 0) {
          do {
            uVar8 = uVar9;
            LOCK();
            if (uVar8 == *puVar3) {
              *puVar3 = (ulonglong)((int)uVar8 - 1) | 0xffffffff00000000;
              uVar9 = uVar8;
            }
            else {
              uVar9 = *puVar3;
            }
            UNLOCK();
          } while (uVar8 != uVar9);
          if ((uVar8 & 0xfffffffe) != 0) {
            plVar12 = (longlong *)(uVar10 + 0x1477d8e98);
            lVar7 = *(longlong *)(uVar10 + 0x1477d8e98);
            while( true ) {
              while (lVar7 < 0) {
                cVar5 = FUN_1400062d0(plVar12,1,auStack_b0 + 0x90);
                if (cVar5 != '\0') {
                  return;
                }
              }
              LOCK();
              if (lVar7 == *plVar12) {
                *plVar12 = lVar7 + 0x100000000;
                lVar6 = lVar7;
              }
              else {
                lVar6 = *plVar12;
              }
              UNLOCK();
              if (lVar7 == lVar6) break;
              lVar7 = lVar6;
            }
            return;
          }
        }
        return;
      }
      cVar5 = FUN_1409eaa50();
      if (cVar5 == '\0') {
        *(byte *)(lVar7 + 0x37) = *(byte *)(lVar7 + 0x37) | 1;
        FUN_145218c30(lVar7);
        cVar5 = JumpTo_14501d390_14501d380(*(undefined4 *)(lVar7 + 0x9c));
        if (cVar5 == '\0') {
          FUN_1402e5b80(4);
        }
        return;
      }
      if (((*(byte *)(lVar7 + 0xb0) & 1) == 0) &&
         (lVar6 = FUN_1450449c0(*(undefined4 *)(lVar7 + 0x9c)), lVar6 != 0)) {
        LOCK();
        puVar1 = (uint *)(lVar6 + 0x14);
        uVar13 = *puVar1;
        *puVar1 = *puVar1 | 1;
        UNLOCK();
        if ((uVar13 & 1) == 0) {
          uVar13 = uRam000000014926a998;
          do {
            uVar14 = (uVar13 + 1) % uRam000000014926a988;
            if (uVar14 == uRam000000014926a99c) goto code_r0x00014049db15;
            LOCK();
            if (uVar13 == uRam000000014926a998) {
              uRam000000014926a998 = uVar14;
              uVar11 = uVar13;
            }
            else {
              uVar11 = uRam000000014926a998;
            }
            UNLOCK();
            bVar15 = uVar13 != uVar11;
            uVar13 = uVar11;
          } while (bVar15);
          if (lRam000000014926a990 == 0) {
code_r0x00014049db15:
            pcVar4 = (code *)swi(3);
            (*pcVar4)(lVar6);
            return;
          }
          uVar13 = uRam000000014926a988 - 1;
          if (uVar14 - 1 < uRam000000014926a988 - 1) {
            uVar13 = uVar14 - 1;
          }
          uVar14 = (uint)((ulonglong)(lVar7 - *_DAT_14abbe2e8) /
                         (ulonglong)*(uint *)(_DAT_14abbe2e8 + 1)) & 0x1ffff;
          *(uint *)(lRam000000014926a990 + (ulonglong)uVar13 * 4) =
               *(uint *)(_DAT_14abbe2e8[5] + (ulonglong)uVar14 * 4) & 0xfffe0000 | uVar14;
        }
      }
      return;
    }
  }
  return;
}

