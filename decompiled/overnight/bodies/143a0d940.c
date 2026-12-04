/* 143a0d940 | Ghidra decompilation */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143a0d940(undefined8 param_1,undefined8 *******param_2)

{
  undefined8 ******ppppppuVar1;
  char *pcVar2;
  byte bVar3;
  ushort uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 ******ppppppuVar7;
  longlong *plVar8;
  char cVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  ulonglong uVar13;
  longlong lVar14;
  longlong lVar15;
  undefined8 uVar16;
  int iVar17;
  ulonglong uVar18;
  longlong lVar19;
  ulonglong uVar20;
  longlong unaff_GS_OFFSET;
  bool bVar21;
  float fVar22;
  float fVar23;
  undefined1 auVar24 [64];
  undefined1 uStack_b1;
  undefined8 *******pppppppuStack_b0;
  undefined4 uStack_a8;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined1 uStack_94;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  uint uStack_70;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  ulonglong uStack_60;
  
  if ((*(int *)((longlong)param_2 + 0xc4) == 6) &&
     ((*(byte *)((longlong)param_2 + 0x126) & 0x20) == 0)) {
    lVar19 = FUN_145a78420(param_2);
  }
  else {
    lVar19 = 0;
  }
  uVar12 = *(uint *)((longlong)param_2 + 0x124);
  *(undefined4 *)((longlong)param_2 + 0x124) = 0;
  if ((uVar12 & 0x204) == 0) goto code_r0x000143a0b396;
  if ((uVar12 >> 9 & 1) == 0) {
    iVar10 = *(int *)(param_2 + 0x22);
    iVar17 = 2;
    if (lVar19 != 0 && iVar10 != -1) {
code_r0x000143a0b36e:
      *(uint *)(lVar19 + 0x124) = *(uint *)(lVar19 + 0x124) | 1 << iVar17;
      *(int *)(lVar19 + 0x110) = iVar10;
      goto code_r0x000143a0b396;
    }
  }
  else if (lVar19 != 0) {
    iVar10 = *(int *)(param_2 + 0x22);
    iVar17 = 9;
    goto code_r0x000143a0b36e;
  }
  if ((uVar12 & 4) != 0) {
    *(undefined4 *)((longlong)param_2 + 0x124) = 4;
  }
code_r0x000143a0b396:
  if (param_2[0x3f] == (undefined8 ******)0x0) {
    uVar11 = (int)((longlong)param_2 - lRam000000014ab83ed0 >> 4) * -0x6eb3e453;
    uVar20 = (ulonglong)uVar11;
    if (uVar20 == 0xffffffff || uRam000000014ab83ef0 <= uVar20) {
      uVar20 = 0x3fff;
      uVar11 = (int)((longlong)param_2 - lRam000000014ab83f00 >> 4) * 0x286bca1b;
      uVar18 = (ulonglong)uVar11;
      if (uVar18 != 0xffffffff && uVar18 < uRam000000014ab83f20) {
        uVar20 = (ulonglong)*(ushort *)(lRam000000014ab83f18 + uVar18 * 2) * 0x10000 + 0x4000 +
                 (ulonglong)(uVar11 & 0x3fff);
      }
    }
    else {
      uVar20 = (ulonglong)*(ushort *)(lRam000000014ab83ee8 + uVar20 * 2) << 0x10 |
               (ulonglong)(uVar11 & 0x3fff);
    }
    FUN_141a9b770(&pppppppuStack_b0,0x14ab54e58,1);
    lVar19 = 0;
    if ((iRam000000014ab54e80 != 0) && (uVar20 != 0)) {
      lVar19 = (uVar20 * -0xae502812aa7333 >> 0x21 ^ uVar20 * -0xae502812aa7333) *
               -0x3b314601e57a13ad;
      uVar13 = (ulonglong)
               (((uint)((ulonglong)lVar19 >> 0x21) ^ (uint)lVar19) & iRam000000014ab54e80 - 1U);
      uVar18 = *(ulonglong *)(lRam000000014ab54e88 + uVar13 * 0x10);
      while ((uVar18 != 0 && (uVar18 != uVar20))) {
        uVar13 = (ulonglong)((uint)(uVar13 * 0x10 + 0x10 >> 4) & iRam000000014ab54e80 - 1U);
        uVar18 = *(ulonglong *)(lRam000000014ab54e88 + uVar13 * 0x10);
      }
      if (uVar18 != 0) {
        lVar19 = *(longlong *)(lRam000000014ab54e88 + 8 + uVar13 * 0x10);
      }
      else {
        lVar19 = 0;
      }
    }
    if ((char)uStack_a8 == '\x01') {
      FUN_1402c59f0(pppppppuStack_b0);
    }
    if (lVar19 != 0) {
      *(byte *)(lVar19 + 0x58) = *(byte *)(lVar19 + 0x58) | 0x40;
    }
    pppppppuStack_b0 = param_2;
    FUN_14549ff00(&pppppppuStack_b0,0,0);
  }
  else {
    uVar20 = (longlong)param_2[0x3f] + (longlong)param_2[0x3e];
    FUN_141a9b770(&pppppppuStack_b0,0x14ab54e58,1);
    lVar19 = 0;
    if ((iRam000000014ab54e80 != 0) && (uVar20 != 0)) {
      uVar18 = (uVar20 >> 0x21 ^ uVar20) * -0xae502812aa7333;
      lVar19 = (uVar18 >> 0x21 ^ uVar18) * -0x3b314601e57a13ad;
      uVar13 = (ulonglong)
               (((uint)((ulonglong)lVar19 >> 0x21) ^ (uint)lVar19) & iRam000000014ab54e80 - 1U);
      uVar18 = *(ulonglong *)(lRam000000014ab54e88 + uVar13 * 0x10);
      bVar21 = uVar18 != 0;
      if (uVar18 != uVar20 && bVar21) {
        do {
          uVar13 = (ulonglong)((uint)(uVar13 * 0x10 + 0x10 >> 4) & iRam000000014ab54e80 - 1U);
          uVar18 = *(ulonglong *)(lRam000000014ab54e88 + uVar13 * 0x10);
          bVar21 = uVar18 != 0;
        } while (bVar21 && uVar18 != uVar20);
      }
      if (bVar21) {
        lVar19 = *(longlong *)(lRam000000014ab54e88 + 8 + uVar13 * 0x10);
      }
      else {
        lVar19 = 0;
      }
    }
    if ((char)uStack_a8 == '\x01') {
      FUN_1402c59f0(pppppppuStack_b0);
    }
    if (lVar19 != 0) {
      *(byte *)(lVar19 + 0x58) = *(byte *)(lVar19 + 0x58) | 0x40;
    }
  }
  bVar3 = *(byte *)(param_2 + 0x48);
  if ((bVar3 & 1) != 0) {
    uVar5 = *(undefined4 *)(param_2 + 0x12);
    lVar19 = FUN_144de7c70(uVar5);
    if ((lVar19 != 0) && (*(char *)(lVar19 + 0x30) == '\x02')) {
      *(byte *)(param_2 + 0x48) = bVar3 & 0xfe;
      ppppppuVar7 = param_2[0x47];
      uVar6 = *(undefined4 *)((longlong)param_2 + 0xc4);
      FUN_145108360(uVar5,&pppppppuStack_b0);
      uVar11 = *(uint *)(plRam000000014abbe7d0[5] +
                        (ulonglong)((uint)pppppppuStack_b0 & 0x1ffff) * 4);
      lVar19 = 0;
      if ((uint)pppppppuStack_b0 >> 0x16 == (uVar11 >> 0x11 & 0x3ff) &&
          (uVar11 & *(uint *)(plRam000000014abbe7d0 + 6)) == *(uint *)(plRam000000014abbe7d0 + 6)) {
        lVar19 = (ulonglong)(((uint)pppppppuStack_b0 & 0x1ffff) * (int)plRam000000014abbe7d0[1]) +
                 *plRam000000014abbe7d0;
      }
      FUN_1403692a0(lVar19,uVar6,ppppppuVar7);
    }
  }
  if (-1 < *(char *)(param_2 + 0x41)) {
    FUN_140f455a0();
    *(undefined1 *)(param_2 + 0x41) = 0xff;
  }
  if (-1 < *(char *)((longlong)param_2 + 0x20c)) {
    FUN_140f455a0();
    *(undefined1 *)((longlong)param_2 + 0x20c) = 0xff;
  }
  if (param_2[0x38] != (undefined8 ******)0x0) {
    FUN_14176b320();
    param_2[0x38] = (undefined8 ******)0x0;
  }
  FUN_142073620(param_2);
  lVar19 = FUN_142f56820(*(undefined4 *)(param_2 + 0x39));
  if (lVar19 != 0) {
    FUN_141fea360(lVar19);
    FUN_143a0bb90(param_2);
  }
  if ((uVar12 & 2) == 0) {
    FUN_141b27850(param_2);
  }
  lVar19 = FUN_144de7c70(*(undefined4 *)(param_2 + 0x12));
  if (lVar19 != 0) {
    lVar14 = FUN_14502f2b0(lVar19);
    if ((lVar14 == 0) &&
       (*(byte *)(lVar19 + 0xb1) = *(byte *)(lVar19 + 0xb1) & 0xfb,
       *(char *)(lVar19 + 0x30) == '\x03')) {
      FUN_145108360(*(undefined4 *)(param_2 + 0x12),&pppppppuStack_b0);
      uVar12 = *(uint *)(plRam000000014abbe7d8[5] +
                        (ulonglong)((uint)pppppppuStack_b0 & 0x1ffff) * 4);
      lVar14 = 0;
      if ((uint)pppppppuStack_b0 >> 0x16 == (uVar12 >> 0x11 & 0x3ff) &&
          (uVar12 & *(uint *)(plRam000000014abbe7d8 + 6)) == *(uint *)(plRam000000014abbe7d8 + 6)) {
        lVar14 = (ulonglong)(((uint)pppppppuStack_b0 & 0x1ffff) * (int)plRam000000014abbe7d8[1]) +
                 *plRam000000014abbe7d8;
      }
      FUN_142b81210(*(undefined4 *)(lVar14 + 0x9c));
    }
    if (*(char *)(lVar19 + 0x30) == '\x03') {
      FUN_145108360(*(undefined4 *)(param_2 + 0x12));
      if (((((uint)pppppppuStack_b0 & 0x3e0000) == 0x60000) &&
          (uVar20 = (ulonglong)pppppppuStack_b0 & 0x1ffff, uVar20 != 0x1ffff)) &&
         (plRam000000014abbe7d8 != (longlong *)0x0)) {
        uVar12 = *(uint *)(plRam000000014abbe7d8[5] + uVar20 * 4);
        lVar14 = 0;
        if ((uint)pppppppuStack_b0 >> 0x16 == (uVar12 >> 0x11 & 0x3ff) &&
            (uVar12 & *(uint *)(plRam000000014abbe7d8 + 6)) == *(uint *)(plRam000000014abbe7d8 + 6))
        {
          lVar14 = (ulonglong)(uint)((int)plRam000000014abbe7d8[1] * (int)uVar20) +
                   *plRam000000014abbe7d8;
        }
      }
      else {
        lVar14 = 0;
      }
      cVar9 = FUN_144e238f0(*(undefined4 *)(lVar14 + 0x9c));
      if ((cVar9 == '\0') && (lVar15 = FUN_140c63b30(lVar14), lVar15 == 0)) {
        uVar5 = *(undefined4 *)(lVar14 + 0x9c);
        cVar9 = FUN_145226d60(uVar5);
        if (cVar9 == '\0') {
          if ((((*(byte *)((longlong)param_2 + 0x126) & 2) == 0) &&
              (cVar9 = FUN_144e23920(uVar5), cVar9 == '\0')) &&
             (cVar9 = FUN_14506d5a0(uVar5), cVar9 != '\0')) {
            if ((*(int *)(*(longlong *)
                           (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 4)
                 < iRam000000014ab767b8) && (FUN_1455db8cc(0x14ab767b8), iRam000000014ab767b8 == -1)
               ) {
              uRam000000014ab767a0 = 0;
              FUN_1450e1440(0x14ab767a8,0);
              FUN_1455db934(0x14ab767b8);
            }
            uStack_80 = uRam000000014ab767b0;
            uStack_90 = uRam000000014ab767a0;
            uStack_88 = uRam000000014ab767a8;
            uStack_a8 = 8;
            uStack_98 = 0;
            uStack_94 = 0;
            uStack_a0 = 0xffffffff00000000;
            uStack_78 = 0;
            pppppppuStack_b0 = &pppppppuStack_b0;
            FUN_1451eda70(&pppppppuStack_b0);
            FUN_140332520(lVar14,&pppppppuStack_b0);
            uStack_b1 = 0;
            FUN_142c62cc0(lVar14,&uStack_b1,&pppppppuStack_b0);
          }
          uVar12 = *(uint *)((longlong)param_2 + 0xd4);
          auVar24 = ZEXT464(uVar12);
          uVar20 = (ulonglong)uVar12;
          iVar10 = *(int *)((longlong)param_2 + 0xc4);
          if (iVar10 - 6U < 5) {
            fVar22 = *(float *)(param_2 + 0x1b);
          }
          else {
            fVar23 = *(float *)(param_2 + 0x1a);
            fVar22 = (float)FUN_1410ced30(iVar10,uVar12);
            uVar20 = auVar24._0_8_;
            fVar22 = fVar22 * fVar23;
          }
          fVar23 = (float)FUN_1410ced30(iVar10,uVar20);
          if (fVar23 * 0.25 < fVar22) {
            *(byte *)(lVar14 + 0xec) = *(byte *)(lVar14 + 0xec) | 0x80;
          }
        }
      }
    }
    if ((*(char *)(lVar19 + 0x30) == '\x02') && (*(int *)((longlong)param_2 + 0xc4) == 1)) {
      FUN_145d54810(param_2);
    }
  }
  param_2[0x16] = (undefined8 ******)0x0;
  uVar4 = *(ushort *)(param_2 + 0x3a);
  if ((ulonglong)uVar4 != 0xffff) {
    lVar19 = FUN_144de7c70(*(undefined4 *)(param_2 + 0x12));
    if (lVar19 == 0) {
      uStack_70 = 0x1ffff;
    }
    else {
      plVar8 = *(longlong **)((ulonglong)*(byte *)(lVar19 + 0x30) * 8 + 0x14abbe7c0);
      uVar12 = (uint)((ulonglong)(lVar19 - *plVar8) / (ulonglong)*(uint *)(plVar8 + 1)) & 0x1ffff;
      uStack_70 = (*(byte *)(lVar19 + 0x30) & 0x1f) << 0x11 | uVar12 |
                  (*(uint *)(plVar8[5] + (ulonglong)uVar12 * 4) & 0x7fe0000) << 5;
    }
    uStack_6c = 0;
    uStack_68 = 0x14ab911e0;
    uStack_60 = (ulonglong)uVar4;
    uVar16 = FUN_1452327e0();
    FUN_1452327c0(uVar16,0);
    if ((ulonglong)*(ushort *)(param_2 + 0x3a) < 0x80) {
      LOCK();
      pcVar2 = (char *)((ulonglong)*(ushort *)(param_2 + 0x3a) + 0x14ab911e0);
      *pcVar2 = *pcVar2 + -1;
      UNLOCK();
    }
    *(undefined2 *)(param_2 + 0x3a) = 0xffff;
  }
  *(byte *)(param_2 + 0x48) = *(byte *)(param_2 + 0x48) & 0xfd;
  ppppppuVar7 = param_2[0x26];
  if (ppppppuVar7 != (undefined8 ******)0x0) {
    LOCK();
    ppppppuVar1 = ppppppuVar7 + 0x12;
    *(int *)ppppppuVar1 = *(int *)ppppppuVar1 + -1;
    UNLOCK();
    if (*(int *)ppppppuVar1 == 0) {
      *(byte *)((longlong)ppppppuVar7 + 0x8c) = *(byte *)((longlong)ppppppuVar7 + 0x8c) & 0xf7;
    }
    param_2[0x28] = (undefined8 ******)0x0;
    *(undefined1 (*) [16])(param_2 + 0x26) = ZEXT816(0);
  }
  FUN_141c72910(param_2);
  return;
}

