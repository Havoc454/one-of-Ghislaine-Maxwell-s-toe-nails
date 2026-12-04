/* 1422a2b50 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1422a2b50(undefined8 param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong *plVar4;
  code *pcVar5;
  longlong *plVar6;
  undefined1 auVar7 [16];
  char cVar8;
  uint uVar9;
  longlong lVar10;
  longlong lVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  longlong lVar15;
  int *piVar16;
  ulonglong uVar17;
  bool bVar18;
  float fVar19;
  undefined8 unaff_XMM6_Qa;
  undefined8 unaff_XMM6_Qb;
  float fVar20;
  undefined8 unaff_XMM7_Qa;
  undefined8 unaff_XMM7_Qb;
  undefined1 auVar21 [64];
  float fVar22;
  undefined8 unaff_XMM8_Qa;
  undefined8 unaff_XMM8_Qb;
  float fVar23;
  undefined8 unaff_XMM9_Qa;
  undefined8 unaff_XMM9_Qb;
  undefined1 auVar24 [64];
  undefined8 uStack_48;
  
  uVar9 = *(uint *)(_DAT_147455e68 + 0x4cc);
  uVar14 = (uVar9 + 6) / 7;
  uVar12 = param_2 * uVar14;
  uVar17 = (ulonglong)uVar12;
  uVar14 = uVar14 + uVar12;
  if (uVar9 < uVar14) {
    uVar14 = uVar9;
  }
  uStack_48 = &UNK_14227a336;
  lVar11 = _DAT_147455e68;
  lVar10 = FUN_145647140();
  lVar10 = -lVar10;
  *(undefined8 *)((longlong)register0x00000020 + lVar10 + 0x1230) = unaff_XMM9_Qa;
  *(undefined8 *)((longlong)register0x00000020 + lVar10 + 0x1238) = unaff_XMM9_Qb;
  *(undefined8 *)((longlong)register0x00000020 + lVar10 + 0x1220) = unaff_XMM8_Qa;
  *(undefined8 *)((longlong)register0x00000020 + lVar10 + 0x1228) = unaff_XMM8_Qb;
  *(undefined8 *)((longlong)register0x00000020 + lVar10 + 0x1210) = unaff_XMM7_Qa;
  *(undefined8 *)((longlong)register0x00000020 + lVar10 + 0x1218) = unaff_XMM7_Qb;
  *(undefined8 *)((longlong)register0x00000020 + lVar10 + 0x1200) = unaff_XMM6_Qa;
  *(undefined8 *)((longlong)register0x00000020 + lVar10 + 0x1208) = unaff_XMM6_Qb;
  iVar13 = uVar14 - (uint)uVar17;
  *(undefined8 *)((longlong)register0x00000020 + lVar10 + 0xbf8) = 0x80;
  *(undefined8 *)((longlong)register0x00000020 + lVar10 + 0x5f0) = 0x80;
  *(undefined8 *)((longlong)register0x00000020 + lVar10 + -0x18) = 0x80;
  if ((uint)uVar17 <= uVar14 && iVar13 != 0) {
    fVar19 = -1.0;
    fVar22 = 6.0;
    uVar17 = uVar17 & 0xffffffff;
    auVar21 = ZEXT864(0);
code_r0x00014227a3b0:
    plVar4 = *(longlong **)(*(longlong *)(lVar11 + 0x4d0) + uVar17 * 8);
    if ((-1 < *(char *)((longlong)plVar4 + 0x31)) &&
       ((*(byte *)((longlong)plVar4 + 0x35) & 0x40) == 0)) {
      if ((*(uint *)((longlong)plVar4 + 0xb4) & 0x3e) != 0x18) {
        pcVar5 = *(code **)(*plVar4 + 0x50);
        *(undefined **)((longlong)&uStack_48 + lVar10) = &UNK_14227a3e9;
        cVar8 = (*pcVar5)(plVar4);
        if (cVar8 == '\0') goto code_r0x00014227a517;
      }
      bVar1 = *(byte *)(plVar4 + 6);
      auVar24 = ZEXT464((uint)*(float *)(plVar4 + 0x19));
      plVar6 = *(longlong **)((ulonglong)bVar1 * 8 + 0x14abbe7c0);
      uVar9 = (uint)((ulonglong)((longlong)plVar4 - *plVar6) / (ulonglong)*(uint *)(plVar6 + 1));
      if ((*(uint *)(*(longlong *)((ulonglong)bVar1 * 0x10 + 0x14ab75fb0) +
                    (ulonglong)((uVar9 & 0x3fffffff) >> 3) * 4) >> (uVar9 * 4 & 0x1f) & 8) == 0) {
        auVar7 = vmaxss_avx(auVar21._0_16_,ZEXT416((uint)(*(float *)(plVar4 + 0x19) + fVar19)));
        auVar24 = ZEXT1664(auVar7);
        *(int *)(plVar4 + 0x19) = auVar7._0_4_;
      }
      fVar23 = auVar24._0_4_;
      if (fVar23 < fVar22) {
        fVar20 = auVar21._0_4_;
        if (fVar20 <= fVar23) {
          if ((fVar23 != fVar20) || (NAN(fVar23) || NAN(fVar20))) {
            if (*(char *)(lVar11 + 0x4a4) == '\x01') {
              uVar14 = *(uint *)((longlong)register0x00000020 + lVar10 + -0x14);
              if (uVar14 != *(uint *)((longlong)register0x00000020 + lVar10 + -0x18)) {
                piVar16 = (int *)((longlong)register0x00000020 + lVar10 + -0x14);
                lVar15 = (longlong)register0x00000020 + lVar10 + -0x10;
                if ((*(uint *)(lVar11 + 0xe00) >> (*(byte *)((longlong)plVar4 + 0x96) & 0xf) & 1) !=
                    0) goto code_r0x00014227a4b3;
                goto code_r0x00014227a517;
              }
              goto code_r0x00014227a560;
            }
            goto code_r0x00014227a517;
          }
          uVar14 = *(uint *)((longlong)register0x00000020 + lVar10 + 0x5f4);
          piVar16 = (int *)((longlong)register0x00000020 + lVar10 + 0x5f4);
          lVar15 = (longlong)register0x00000020 + lVar10 + 0x5f8;
          if (uVar14 == *(uint *)((longlong)register0x00000020 + lVar10 + 0x5f0))
          goto code_r0x00014227a560;
        }
        else {
          uVar14 = *(uint *)((longlong)register0x00000020 + lVar10 + 0xbfc);
          piVar16 = (int *)((longlong)register0x00000020 + lVar10 + 0xbfc);
          lVar15 = (longlong)register0x00000020 + lVar10 + 0xc00;
          if (uVar14 == *(uint *)((longlong)register0x00000020 + lVar10 + 0xbf8))
          goto code_r0x00014227a567;
        }
code_r0x00014227a4b3:
        *piVar16 = uVar14 + 1;
        lVar15 = lVar15 + 4 + (ulonglong)uVar14 * 0xc;
        *(uint *)(lVar15 + -4) =
             (bVar1 & 0x1f) << 0x11 | uVar9 & 0x1ffff |
             (*(uint *)(plVar6[5] + (ulonglong)(uVar9 & 0x1ffff) * 4) & 0x7fe0000) << 5;
        uVar2 = *(undefined4 *)(plVar4[4] + 0x5c);
        uVar3 = *(undefined4 *)
                 (*(longlong *)(lRam000000014abcd210 + (ulonglong)uRam000000014ab5d128 * 8) + 8);
        *(undefined **)((longlong)&uStack_48 + lVar10) = &UNK_14227a511;
        FUN_144d9edb0(uVar3,lVar15,uVar2);
        *(int *)(lVar15 + 4) = auVar24._0_4_;
      }
    }
code_r0x00014227a517:
    uVar17 = uVar17 + 1;
    iVar13 = iVar13 + -1;
    if (iVar13 == 0) goto code_r0x00014227a560;
    goto code_r0x00014227a3b0;
  }
  goto code_r0x00014227a5b3;
code_r0x00014227a560:
  uVar14 = *(uint *)((longlong)register0x00000020 + lVar10 + 0xbfc);
code_r0x00014227a567:
  if (uVar14 != 0) {
    uVar9 = *(uint *)(lVar11 + 0x4dc);
    do {
      if (*(uint *)(lVar11 + 0x4d8) < uVar9 + uVar14) goto code_r0x00014227a5b3;
      LOCK();
      uVar12 = *(uint *)(lVar11 + 0x4dc);
      bVar18 = uVar9 == uVar12;
      if (bVar18) {
        *(uint *)(lVar11 + 0x4dc) = uVar9 + uVar14;
      }
      else {
        uVar9 = uVar12;
      }
      UNLOCK();
    } while (!bVar18);
    lVar15 = *(longlong *)(lVar11 + 0x4e0);
    *(undefined **)((longlong)&uStack_48 + lVar10) = &UNK_14227a5b3;
    Import_memcpy_145f40560
              ((ulonglong)uVar9 * 0xc + lVar15,(longlong)register0x00000020 + lVar10 + 0xc00,
               (ulonglong)uVar14 * 0xc);
  }
code_r0x00014227a5b3:
  uVar9 = *(uint *)((longlong)register0x00000020 + lVar10 + 0x5f4);
  if ((ulonglong)uVar9 != 0) {
    uVar14 = *(uint *)(lVar11 + 0x4ec);
    do {
      if (*(uint *)(lVar11 + 0x4e8) < uVar14 + uVar9) goto code_r0x00014227a5bf;
      LOCK();
      uVar12 = *(uint *)(lVar11 + 0x4ec);
      bVar18 = uVar14 == uVar12;
      if (bVar18) {
        *(uint *)(lVar11 + 0x4ec) = uVar14 + uVar9;
      }
      else {
        uVar14 = uVar12;
      }
      UNLOCK();
    } while (!bVar18);
    lVar15 = *(longlong *)(lVar11 + 0x4f0);
    *(undefined **)((longlong)&uStack_48 + lVar10) = &UNK_14227a64e;
    Import_memcpy_145f40560
              ((ulonglong)uVar14 * 0xc + lVar15,(longlong)register0x00000020 + lVar10 + 0x5f8,
               (ulonglong)uVar9 * 0xc);
  }
code_r0x00014227a5bf:
  uVar9 = *(uint *)((longlong)register0x00000020 + lVar10 + -0x14);
  if ((ulonglong)uVar9 != 0) {
    uVar14 = *(uint *)(lVar11 + 0x4fc);
    do {
      if (*(uint *)(lVar11 + 0x4f8) < uVar14 + uVar9) {
        return;
      }
      LOCK();
      uVar12 = *(uint *)(lVar11 + 0x4fc);
      bVar18 = uVar14 == uVar12;
      if (bVar18) {
        *(uint *)(lVar11 + 0x4fc) = uVar14 + uVar9;
      }
      else {
        uVar14 = uVar12;
      }
      UNLOCK();
    } while (!bVar18);
    lVar11 = *(longlong *)(lVar11 + 0x500);
    *(undefined **)((longlong)&uStack_48 + lVar10) = &UNK_14227a69e;
    Import_memcpy_145f40560
              ((ulonglong)uVar14 * 0xc + lVar11,(longlong)register0x00000020 + lVar10 + -0x10,
               (ulonglong)uVar9 * 0xc);
  }
  return;
}

