/* 1436ec540 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_1436ec540(longlong *param_1)

{
  byte *pbVar1;
  short *psVar2;
  ushort *puVar3;
  ushort uVar4;
  uint uVar5;
  byte bVar6;
  ushort uVar7;
  longlong lVar8;
  char cVar9;
  char cVar10;
  short sVar11;
  uint uVar12;
  uint uVar13;
  ulonglong uVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  uint uVar18;
  ushort uVar19;
  undefined8 unaff_RBX;
  uint *puVar20;
  longlong lVar21;
  ulonglong uVar22;
  ulonglong *puVar23;
  longlong *plVar24;
  longlong unaff_GS_OFFSET;
  bool bVar25;
  ulonglong uStack_50;
  longlong lStack_48;
  longlong lStack_40;
  
  lVar8 = *param_1;
  lVar16 = _DAT_14abbf348;
  bVar6 = *(byte *)(lVar8 + 0x18);
  if ((bVar6 & 1) == 0) {
    return (ulonglong)bVar6;
  }
  *(byte *)(lVar8 + 0x18) = bVar6 & 0xfc | 2;
  if ((*(byte *)(lVar8 + 0x1a) & 0x20) == 0) {
    uStack_50 = CONCAT35(uStack_50._5_3_,0x1ffffffff);
    if (*(short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12e8) == 0) {
      psVar2 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1370);
      sVar11 = *psVar2;
      if (sVar11 == 0) {
        FUN_1400716e0(0x14a95deb8);
        sVar11 = *psVar2;
      }
      *psVar2 = sVar11 + 1;
      lVar15 = *(longlong *)(lVar8 + 0x38);
      if (lVar15 != 0) {
        puVar3 = (ushort *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12ea);
        cVar10 = *(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8);
        if (*puVar3 == 0) {
          uVar14 = 0;
        }
        else {
          lVar21 = *(longlong *)(lVar15 + 0xa8);
          uVar22 = 0;
          plVar24 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12f0);
          do {
            if (cVar10 == '\0') {
              FUN_1455db994();
              cVar10 = *(char *)(*(longlong *)
                                  (*(longlong *)(unaff_GS_OFFSET + 0x58) +
                                  (ulonglong)__tls_index * 8) + 8);
            }
            if (*plVar24 == lVar21) {
              *(short *)(plVar24 + 1) = (short)plVar24[1] + 1;
              uStack_50 = CONCAT44(uStack_50._4_4_,(int)uVar22);
              goto code_r0x000145435624;
            }
            uVar14 = (ulonglong)*puVar3;
            uVar22 = uVar22 + 1;
            plVar24 = plVar24 + 2;
          } while (uVar22 < uVar14);
        }
        *puVar3 = (short)uVar14 + 1;
        uStack_50 = CONCAT44(uStack_50._4_4_,(int)uVar14);
        if (cVar10 == '\0') {
          FUN_1455db994();
        }
        lVar15 = *(longlong *)(lVar15 + 0xa8);
        uVar22 = (ulonglong)(uint)((int)uVar14 << 4);
        lVar21 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        *(longlong *)(lVar21 + 0x12f0 + uVar22) = lVar15;
        *(undefined2 *)(lVar21 + 0x12f8 + uVar22) = 1;
        FUN_1400716e0(lVar15 + 8);
      }
    }
code_r0x000145435624:
    lStack_40 = *(longlong *)(lVar8 + 0x38);
    if (lStack_40 != 0) {
      lVar15 = *(longlong *)(lStack_40 + 0xa0);
      lVar21 = lStack_40;
      do {
        lVar17 = *(longlong *)(lVar21 + 0x98);
        if (lVar17 != 0) goto code_r0x000145435759;
        lVar21 = *(longlong *)(lVar21 + 0x88);
      } while (lVar21 != 0);
      lVar17 = 0;
code_r0x000145435759:
      for (; lVar15 != lVar17; lVar15 = *(longlong *)(lVar15 + 0xa0)) {
        pbVar1 = (byte *)(*(longlong *)(lVar15 + 0x80) + 0x18);
        *pbVar1 = *pbVar1 | 2;
      }
    }
    lStack_48 = lVar8;
    FUN_140735f40(&uStack_50);
  }
  puVar20 = (uint *)(_DAT_14abbf348 + 0x140);
  cVar10 = *(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1384);
  lStack_48 = lVar16;
  if (cVar10 == '\x01') {
    puVar23 = (ulonglong *)(_DAT_14abbf348 + 0x148);
    uVar18 = *(uint *)(_DAT_14abbf348 + 0x140);
    do {
      while (uVar12 = uVar18, (uVar12 & 0x1ff0000) != 0) {
        LOCK();
        uVar13 = *puVar20;
        if (uVar12 == uVar13) {
          *puVar20 = uVar12 + 0x100;
          uVar18 = uVar12;
        }
        else {
          uVar18 = uVar13;
        }
        UNLOCK();
        if (uVar12 == uVar13) {
          uVar18 = (uint)(*puVar23 >> 7) & 0xffffff;
          uVar22 = *puVar23;
          if ((*puVar23 >> 7 & 0xffffff) != 0) {
            do {
              if ((longlong)uVar22 < 0x100000000) {
                uVar14 = *puVar23;
              }
              else {
                LOCK();
                if (uVar22 == *puVar23) {
                  *puVar23 = uVar22 - 0x100000000;
                  uVar14 = uVar22;
                }
                else {
                  uVar14 = *puVar23;
                }
                UNLOCK();
                if (uVar22 == uVar14) goto code_r0x000140076302;
              }
              uVar18 = uVar18 - 1;
              uVar22 = uVar14;
            } while (uVar18 != 0);
          }
          uVar22 = *puVar23;
          do {
            uStack_50 = uVar22;
            while ((longlong)uStack_50 < 0x100000000) {
              cVar9 = FUN_140006180(puVar23,1,&uStack_50);
              if (cVar9 != '\0') goto code_r0x000140076302;
            }
            LOCK();
            if (uStack_50 == *puVar23) {
              *puVar23 = uStack_50 - 0x100000000;
              uVar22 = uStack_50;
            }
            else {
              uVar22 = *puVar23;
            }
            UNLOCK();
          } while (uStack_50 != uVar22);
code_r0x000140076302:
          uVar18 = uVar12;
        }
      }
      LOCK();
      uVar18 = *puVar20;
      bVar25 = uVar12 == uVar18;
      if (bVar25) {
        *puVar20 = uVar12 + 1;
      }
      else {
        uVar12 = uVar18;
      }
      UNLOCK();
      uVar18 = uVar12;
    } while (!bVar25);
  }
  FUN_14241e170(puVar20,CONCAT71((int7)((ulonglong)unaff_RBX >> 8),cVar10) & 0xffffffff);
  uVar18 = *(uint *)(lVar8 + 0x10);
  lVar8 = *(longlong *)(lStack_48 + 0x138);
  uVar7 = *(ushort *)(*(longlong *)(lVar8 + 8) + (ulonglong)(uVar18 & 0xffff) * 2);
  uVar22 = (ulonglong)*(uint *)(lVar8 + 0x14);
  lVar16 = *(longlong *)(lVar8 + 0x18);
  if (((ushort)*(uint *)(lVar8 + 0x14) <= uVar7) ||
     (*(uint *)(lVar16 + (ulonglong)uVar7 * 4) != uVar18)) {
    uVar22 = (ulonglong)*(uint *)(lVar8 + 0x14);
    uVar12 = *(uint *)(lVar8 + 0x10);
    do {
      uVar13 = (uint)uVar22;
      if (uVar13 == uVar12) {
        return uVar22;
      }
      LOCK();
      uVar5 = *(uint *)(lVar8 + 0x14);
      if (uVar13 == uVar5) {
        *(uint *)(lVar8 + 0x14) = uVar13 + 1;
      }
      else {
        uVar22 = (ulonglong)uVar5;
      }
      UNLOCK();
    } while (uVar13 != uVar5);
    if (lVar16 != 0) {
      *(undefined4 *)(lVar16 + uVar22 * 4) = 0;
      uVar12 = *(uint *)(lVar8 + 0x10);
    }
    if ((uint)uVar22 != uVar12) {
      puVar20 = (uint *)(*(longlong *)(lVar8 + 0x18) + uVar22 * 4);
      uVar19 = (ushort)((uint)((int)puVar20 - (int)lVar16) >> 2);
      if (uVar7 == uVar19) {
        uVar22 = (ulonglong)*(uint *)(lVar8 + 0x14);
        do {
          uVar13 = (uint)uVar22;
          if (uVar13 == uVar12) {
            return uVar22;
          }
          LOCK();
          uVar5 = *(uint *)(lVar8 + 0x14);
          if (uVar13 == uVar5) {
            *(uint *)(lVar8 + 0x14) = uVar13 + 1;
          }
          else {
            uVar22 = (ulonglong)uVar5;
          }
          UNLOCK();
        } while (uVar13 != uVar5);
        *(undefined4 *)(*(longlong *)(lVar8 + 0x18) + uVar22 * 4) = 0;
        if ((int)uVar22 == *(int *)(lVar8 + 0x10)) {
          return uVar22;
        }
        puVar20 = (uint *)(uVar22 * 4 + *(longlong *)(lVar8 + 0x18));
        uVar19 = (ushort)((uint)((int)puVar20 - (int)lVar16) >> 2);
      }
      *puVar20 = uVar18;
      puVar3 = (ushort *)(*(longlong *)(lVar8 + 8) + (ulonglong)(uVar18 & 0xffff) * 2);
      LOCK();
      uVar4 = *puVar3;
      if (uVar7 == uVar4) {
        *puVar3 = uVar19;
        uVar22 = (ulonglong)uVar7;
      }
      else {
        uVar22 = (ulonglong)uVar4;
      }
      UNLOCK();
      if (uVar7 != uVar4) {
        *puVar20 = 0;
      }
    }
  }
  return uVar22;
}

