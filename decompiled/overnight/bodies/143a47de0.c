/* 143a47de0 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000141413ca7) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143a47de0(longlong *param_1)

{
  int iVar1;
  short *psVar2;
  ushort *puVar3;
  longlong lVar4;
  longlong lVar5;
  char cVar6;
  short sVar7;
  uint uVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  ushort uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  longlong *plVar15;
  short *psVar16;
  longlong unaff_GS_OFFSET;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined1 auStack_28 [8];
  
  uVar13 = *(ulonglong *)(*param_1 + 8) & 0xfffffffffffffff0;
  if ((*(uint *)(uVar13 + 0x34) >> 0x11 & 1) == 0) {
    return;
  }
  *(uint *)(uVar13 + 0x34) = *(uint *)(uVar13 + 0x34) & 0xfffdffff;
  lVar9 = FUN_144e63d10(*(undefined4 *)(uVar13 + 0x9c),0,0,0);
  if ((lVar9 != 0) && (cVar6 = FUN_142089ea0(lVar9), cVar6 != '\0')) {
    lVar10 = *(longlong *)(lVar9 + 0x860);
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
      psVar16 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12e8);
      if (*(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8) == '\0') {
        FUN_1455db994();
      }
    }
    else {
      psVar16 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12e8);
    }
    uVar14 = 0xffffffff;
    if (*psVar16 == 0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      lVar11 = **(longlong **)(unaff_GS_OFFSET + 0x58);
      if (*(short *)(lVar11 + 0x1370) == 0) {
        FUN_1400716e0(0x14a95deb8);
      }
      psVar2 = (short *)(lVar11 + 0x1370);
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      *psVar2 = *psVar2 + 1;
      lVar11 = *(longlong *)(lVar10 + 0x38);
      if (lVar11 != 0) {
        lVar5 = *(longlong *)(lVar11 + 0xa8);
        uVar14 = 0;
        lVar4 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        puVar3 = (ushort *)(lVar4 + 0x12ea);
        plVar15 = (longlong *)(lVar4 + 0x12f0);
        cVar6 = *(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8);
        while( true ) {
          if (cVar6 == '\0') {
            FUN_1455db994();
            cVar6 = *(char *)(*(longlong *)
                               (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                             + 8);
          }
          uVar12 = *puVar3;
          if (uVar12 <= uVar14) {
            if (cVar6 == '\0') {
              FUN_1455db994();
              uVar12 = *puVar3;
              lVar5 = *(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8);
              *puVar3 = uVar12 + 1;
              if (*(char *)(lVar5 + 8) == '\0') {
                FUN_1455db994();
              }
            }
            else {
              *puVar3 = uVar12 + 1;
            }
            uVar14 = (ulonglong)uVar12;
            lVar5 = **(longlong **)(unaff_GS_OFFSET + 0x58);
            lVar11 = *(longlong *)(lVar11 + 0xa8);
            *(longlong *)(lVar5 + 0x12f0 + (ulonglong)uVar12 * 0x10) = lVar11;
            *(undefined2 *)(lVar5 + 0x12f8 + (ulonglong)uVar12 * 0x10) = 1;
            FUN_1400716e0(lVar11 + 8);
            goto code_r0x000141413d54;
          }
          if (cVar6 == '\0') {
            FUN_1455db994();
            cVar6 = *(char *)(*(longlong *)
                               (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                             + 8);
          }
          if (*plVar15 == lVar5) break;
          uVar14 = uVar14 + 1;
          plVar15 = plVar15 + 2;
        }
        *(short *)(plVar15 + 1) = (short)plVar15[1] + 1;
      }
    }
code_r0x000141413d54:
    lVar11 = *(longlong *)(lVar10 + 0x38);
    if (lVar11 != 0) {
      FUN_1455ce9e0(lVar11,1);
      FUN_1419bd170(lVar11,1);
      auVar17 = *(undefined1 (*) [16])(lVar10 + 0x80);
      auVar19 = vpunpckhwd_avx(auVar17,auVar17);
      auVar19 = vpsrad_avx(auVar19,0x10);
      auVar19 = vcvtdq2ps_avx(auVar19);
      auVar19 = vshufpd_avx(auVar19,auVar19,3);
      auVar20._0_4_ = auVar19._0_4_ * 32.0 + auVar17._0_4_;
      auVar20._4_4_ = auVar19._4_4_ * 32.0 + auVar17._4_4_;
      auVar20._8_4_ = auVar19._8_4_ * 0.0 + auVar17._8_4_;
      auVar20._12_4_ = auVar19._12_4_ * 0.0 + auVar17._12_4_;
      vblendps_avx(ZEXT816(0),*(undefined1 (*) [16])(lVar10 + 0x60),7);
      vblendps_avx(ZEXT816(0),*(undefined1 (*) [16])(lVar10 + 0x70),7);
      auVar17._8_4_ = 0x42000000;
      auVar17._0_8_ = 0x4200000042000000;
      auVar17._12_4_ = 0x42000000;
      auVar17 = vrcpps_avx(auVar17);
      fVar22 = auVar17._0_4_;
      fVar23 = auVar17._4_4_;
      fVar24 = auVar17._8_4_;
      fVar25 = auVar17._12_4_;
      auVar19._0_4_ = auVar20._0_4_ * ((-(fVar22 * 32.0) + 1.0) * fVar22 + fVar22);
      auVar19._4_4_ = auVar20._4_4_ * ((-(fVar23 * 32.0) + 1.0) * fVar23 + fVar23);
      auVar19._8_4_ = auVar20._8_4_ * ((-(fVar24 * 32.0) + 1.0) * fVar24 + fVar24);
      auVar19._12_4_ = auVar20._12_4_ * ((-(fVar25 * 32.0) + 1.0) * fVar25 + fVar25);
      auVar19 = vroundps_avx(auVar19,3);
      auVar18._0_4_ = -(auVar19._0_4_ * 32.0) + auVar20._0_4_;
      auVar18._4_4_ = -(auVar19._4_4_ * 32.0) + auVar20._4_4_;
      auVar18._8_4_ = -(auVar19._8_4_ * 32.0) + auVar20._8_4_;
      auVar18._12_4_ = -(auVar19._12_4_ * 32.0) + auVar20._12_4_;
      auVar17 = vblendps_avx(auVar20,auVar18,3);
      auVar21._0_4_ = (int)auVar19._0_4_;
      auVar21._4_4_ = (int)auVar19._4_4_;
      auVar21._8_4_ = (int)auVar19._8_4_;
      auVar21._12_4_ = (int)auVar19._12_4_;
      auVar19 = vpackssdw_avx(auVar21,auVar21);
      vinsertps_avx(auVar17,auVar19,0x30);
      FUN_145c646e0(lVar9,lVar10);
    }
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    if (*psVar16 == 0) {
      if (-1 < (int)uVar14) {
        if (*(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
            '\0') {
          FUN_1455db994();
        }
        lVar10 = (uVar14 & 0xffffffff) * 0x10;
        lVar9 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        psVar16 = (short *)(lVar9 + 0x12f8 + lVar10);
        *psVar16 = *psVar16 + -1;
        if (*psVar16 == 0) {
          lVar9 = *(longlong *)(lVar9 + 0x12f0 + lVar10);
          lVar10 = *(longlong *)(lVar9 + 0x20);
          if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\x01') {
            lVar11 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1438);
          }
          else {
            lVar5 = **(longlong **)(unaff_GS_OFFSET + 0x58);
            *(undefined1 *)(lVar5 + 0x1440) = 1;
            lVar11 = GetCurrentThreadIdWrapper();
            *(longlong *)(lVar5 + 0x1438) = lVar11;
          }
          if (lVar11 != lVar10) {
            FUN_1402c59f0(lVar9 + 8);
          }
          if (*(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
              == '\0') {
            FUN_1455db994();
          }
          psVar16 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12ea);
          *psVar16 = *psVar16 + -1;
        }
      }
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
        lVar9 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        sVar7 = *(short *)(lVar9 + 0x1370) + -1;
        cVar6 = *(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8);
        *(short *)(lVar9 + 0x1370) = sVar7;
        if (cVar6 == '\0') {
          FUN_1455db994();
          sVar7 = *(short *)(lVar9 + 0x1370);
        }
      }
      else {
        sVar7 = *(short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1370) + -1;
        *(short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1370) = sVar7;
      }
      lVar9 = lRam000000014a95ded0;
      if (sVar7 == 0) {
        if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\x01') {
          lVar10 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1438);
        }
        else {
          lVar11 = **(longlong **)(unaff_GS_OFFSET + 0x58);
          *(undefined1 *)(lVar11 + 0x1440) = 1;
          lVar10 = GetCurrentThreadIdWrapper();
          *(longlong *)(lVar11 + 0x1438) = lVar10;
        }
        if (lVar10 != lVar9) {
          FUN_1402c59f0(0x14a95deb8);
        }
      }
    }
  }
  if ((*(char *)(uVar13 + 0x30) != '\x04') ||
     (cVar6 = FUN_144fc22e0(*(undefined4 *)(uVar13 + 0x9c)), cVar6 == '\0')) {
    return;
  }
  AcquireRecursiveGameLock(0x149251430);
  if (uRam0000000149251414 == uRam0000000149251410) {
    uVar8 = 1;
    if (1 < uRam0000000149251414) {
      uVar8 = uRam0000000149251414 >> 1;
    }
    FUN_140ae8780(0x149251410,uVar8 + uRam0000000149251414);
  }
  lVar9 = lRam0000000149251418;
  iVar1 = uRam0000000149251414 + 1;
  uVar14 = (ulonglong)uRam0000000149251414;
  uRam0000000149251414 = iVar1;
  if (lRam0000000149251418 != 0) {
    *(undefined4 *)(lRam0000000149251418 + uVar14 * 4) = 0x1ffff;
  }
  if (uVar13 == 0) {
    uVar8 = 0x1ffff;
  }
  else {
    uVar8 = (uint)((uVar13 - *_DAT_14abbe2e8) / (ulonglong)*(uint *)(_DAT_14abbe2e8 + 1)) & 0x1ffff;
    uVar8 = *(uint *)(_DAT_14abbe2e8[5] + (ulonglong)uVar8 * 4) & 0xfffe0000 | uVar8;
  }
  *(uint *)(lVar9 + uVar14 * 4) = uVar8;
  iRam0000000149251440 = iRam0000000149251440 + -1;
  uVar13 = uRam0000000149251430;
  if (iRam0000000149251440 == 0) {
    do {
      uVar14 = uVar13;
      LOCK();
      if (uVar14 == uRam0000000149251430) {
        uVar13 = uVar14;
        uRam0000000149251430 = (ulonglong)((int)uVar14 - 1) | 0xffffffff00000000;
      }
      else {
        uVar13 = uRam0000000149251430;
      }
      UNLOCK();
    } while (uVar14 != uVar13);
    if ((uVar14 & 0xfffffffe) != 0) {
      iRam0000000149251440 = 0;
      lVar9 = lRam0000000149251438;
      while( true ) {
        while (lVar9 < 0) {
          cVar6 = FUN_1400062d0(0x149251438,1,auStack_28 + 8);
          if (cVar6 != '\0') {
            return;
          }
        }
        LOCK();
        if (lVar9 == lRam0000000149251438) {
          lVar10 = lVar9;
          lRam0000000149251438 = lVar9 + 0x100000000;
        }
        else {
          lVar10 = lRam0000000149251438;
        }
        UNLOCK();
        if (lVar9 == lVar10) break;
        lVar9 = lVar10;
      }
      return;
    }
  }
  return;
}

