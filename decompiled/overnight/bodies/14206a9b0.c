/* 14206a9b0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14206a9b0(undefined8 *param_1,ulonglong param_2)

{
  longlong *plVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  int *piVar4;
  float *pfVar5;
  float fVar6;
  code *UNRECOVERED_JUMPTABLE;
  longlong *plVar7;
  bool bVar8;
  undefined1 auVar9 [16];
  int iVar10;
  char cVar11;
  uint uVar12;
  longlong lVar13;
  undefined8 uVar14;
  longlong lVar15;
  ulonglong uVar16;
  longlong lVar17;
  ulonglong uVar18;
  undefined8 *puVar19;
  int iVar20;
  float fVar21;
  float fVar22;
  undefined1 auVar23 [64];
  undefined1 auVar24 [64];
  float *in_stack_ffffffffffffff00;
  undefined4 uVar25;
  uint in_stack_ffffffffffffff18;
  int iStack_d8;
  float fStack_d4;
  byte bStack_d0;
  undefined8 uStack_cc;
  undefined4 uStack_c4;
  ulonglong uStack_c0;
  int iStack_b8;
  undefined4 uStack_b4;
  float fStack_98;
  undefined *puStack_90;
  float fStack_84;
  undefined *puStack_70;
  ulonglong uStack_68;
  undefined *puStack_60;
  longlong *plStack_58;
  undefined8 uStack_50;
  
  UNRECOVERED_JUMPTABLE = (code *)*param_1;
  lVar13 = param_1[2];
  if (UNRECOVERED_JUMPTABLE == FUN_1450bcc40) {
    if (((param_2 == 0) || ((*(ulonglong *)(lVar13 + 8) & 0xfffffffffffffff0) != param_2)) ||
       (lVar13 = FUN_1450bcca0(*(undefined4 *)(param_2 + 0x9c)), lVar13 == 0)) {
      return;
    }
    FUN_1450bcc90(lVar13 + 0x4f0);
    if ((*(byte *)(lVar13 + 0x588) & 1) != 0) {
      puStack_90 = &UNK_1450be244;
      lVar15 = FUN_1451dc190(*(undefined8 *)(lVar13 + 0x100));
      if (lVar15 != 0) {
        uStack_50 = 0xffffffffffffffff;
        puStack_90 = &UNK_1450be265;
        cVar11 = FUN_140322000(lVar15);
        if (cVar11 != '\0') {
          uVar14 = *(undefined8 *)(lVar13 + 0x100);
          puStack_90 = &UNK_1450be278;
          lVar15 = FUN_1451dc190(uVar14);
          if ((-1 < *(char *)(lVar15 + 0x2ac)) && ((*(byte *)(lVar13 + 0x588) & 1) != 0)) {
            puStack_90 = &UNK_1450be3f7;
            FUN_1451dc1e0(lVar13);
            uVar14 = *(undefined8 *)(lVar13 + 0x100);
          }
          puStack_90 = &UNK_1450be28d;
          lVar15 = FUN_1451dc190(uVar14);
          if (*(longlong *)(lVar15 + 0x1c8) == 0) {
            iVar20 = 0;
          }
          else {
            iVar20 = *(int *)(*(longlong *)(lVar15 + 0x1c8) + 0xa64);
          }
          iVar20 = (iVar20 - uStack_50._4_4_) + (int)uStack_50;
          plStack_58 = (longlong *)0x0;
          puStack_90 = &UNK_1450be2bf;
          uVar14 = FUN_1451dc190(uVar14);
          puStack_90 = &UNK_1450be2ca;
          FUN_1402005d0(uVar14,&plStack_58);
          if (plStack_58 != (longlong *)0x0) {
            auVar23 = ZEXT464((uint)((float)iVar20 * 0.001));
            puStack_90 = &UNK_1450be2e8;
            fVar21 = (float)(**(code **)(*plStack_58 + 0x20))();
            auVar24 = ZEXT1664(CONCAT124(auVar23._4_12_,auVar23._0_4_ / fVar21));
            puStack_90 = &UNK_1450be2f7;
            fVar21 = (float)(**(code **)(*plStack_58 + 0x20))();
            if ((auVar24._0_4_ < 0.0) ||
               (auVar9 = vmaxss_avx(ZEXT416((uint)(-0.33 / fVar21 + 1.0)),ZEXT816(0)),
               auVar9._0_4_ <= auVar24._0_4_)) {
              puStack_90 = &UNK_1450be389;
              FUN_1451dc1e0(lVar13,0xbf800000);
            }
            else {
              puStack_90 = &UNK_1450be328;
              lVar15 = FUN_1451dc340(*(undefined8 *)(lVar13 + 8));
              if (lVar15 != 0) {
                if ((*(longlong *)(lVar15 + 0xc00) == 0) ||
                   (*(float *)(lVar15 + 0xc68) < *(float *)(lVar15 + 0xc34))) {
                  fVar21 = 0.25 - auVar23._0_4_;
                  auVar9 = vcmpss_avx(SUB6416(ZEXT464(0x3e800000),0),auVar23._0_16_,1);
                  auVar23 = ZEXT464(~auVar9._0_4_ & (uint)fVar21);
                  puStack_90 = &UNK_1450be3b4;
                  FUN_140434cb0(auVar9._0_8_,fVar21,auVar24._0_8_);
                  uStack_68 = uStack_68 & 0xffffffff00000000;
                  puStack_90 = &UNK_1450be3d1;
                  FUN_140202200(lVar15,plStack_58,auVar23._0_8_,auVar24._0_8_);
                }
                else if (*(float *)(lVar15 + 0xc34) <= auVar23._0_4_) {
                  puStack_90 = &UNK_1450be35e;
                  FUN_140201d80(lVar15);
                  puStack_90 = &UNK_1450be36a;
                  FUN_140200c40(lVar15,auVar23._0_8_);
                }
              }
              puStack_90 = &UNK_1450be374;
              FUN_140200cf0(lVar13,1);
            }
          }
        }
      }
    }
    return;
  }
  if (UNRECOVERED_JUMPTABLE == (code *)&LAB_1450bcc00) {
    if ((param_2 == 0) || ((*(ulonglong *)(lVar13 + 8) & 0xfffffffffffffff0) != param_2)) {
      return;
    }
    if ((lVar13 != -0x3a0) && (uVar12 = *(int *)(lVar13 + 0xcfc) - 1, -1 < (int)uVar12)) {
      auVar23 = ZEXT864(0);
      uVar16 = (ulonglong)uVar12;
      do {
        lVar15 = *(longlong *)(lVar13 + 0xd00) + uVar16 * 0x28;
        cVar11 = *(char *)(lVar15 + 0x26);
        if (cVar11 == '\x01') {
          if ((*(longlong *)(lVar15 + 8) != 0) &&
             (((lVar17 = *(longlong *)(*(longlong *)(lVar15 + 8) + 0x50), lVar17 != 0 &&
               ((*(byte *)(lVar17 + 0x22c) & 8) != 0)) ||
              (*(longlong *)(*(longlong *)(lVar17 + 8) + 0x710) == 0)))) {
            puStack_70 = &UNK_1450be5da;
            FUN_143182f80(lVar13 + 0xcf8,lVar15);
          }
        }
        else if (cVar11 == '\x03') {
          if (*(int *)(lVar15 + 0x1c) == 0) {
            puStack_70 = &UNK_1450be5f3;
            FUN_143182f80(lVar13 + 0xcf8,lVar15);
          }
          else {
            puStack_70 = &UNK_1450be49b;
            cVar11 = JumpTo_1400be6b0_1401ffbb0
                               (*(undefined8 *)(lVar13 + 0x3f0),*(int *)(lVar15 + 0x1c));
            if (cVar11 != '\0') {
              uVar12 = *(uint *)(lVar13 + 0xcfc);
              lVar15 = *(longlong *)(lVar13 + 0xd00);
              puVar19 = (undefined8 *)(lVar15 + 0x28 + uVar16 * 0x28);
              puVar3 = (undefined8 *)(lVar15 + (ulonglong)uVar12 * 0x28);
              if (puVar19 != puVar3) {
                do {
                  plVar7 = (longlong *)puVar19[-3];
                  puVar19[-5] = *puVar19;
                  if (plVar7 != (longlong *)0x0) {
                    LOCK();
                    plVar1 = plVar7 + 1;
                    *(int *)plVar1 = (int)*plVar1 + -1;
                    UNLOCK();
                    if ((int)*plVar1 == 0) {
                      puStack_70 = &UNK_1450be611;
                      (**(code **)(*plVar7 + 8))(plVar7);
                      LOCK();
                      piVar4 = (int *)((longlong)plVar7 + 0xc);
                      *piVar4 = *piVar4 + -1;
                      UNLOCK();
                      if (*piVar4 == 0) {
                        puStack_70 = &UNK_1450be62a;
                        (**(code **)(*plVar7 + 0x10))(plVar7);
                      }
                    }
                  }
                  puVar19[-4] = puVar19[1];
                  puVar19[-3] = puVar19[2];
                  *(undefined1 (*) [16])(puVar19 + 1) = auVar23._0_16_;
                  puVar19[-2] = puVar19[3];
                  *(undefined8 *)((longlong)puVar19 + -9) =
                       *(undefined8 *)((longlong)puVar19 + 0x1f);
                  puVar19 = puVar19 + 5;
                } while (puVar19 != puVar3);
                lVar15 = *(longlong *)(lVar13 + 0xd00);
                uVar12 = *(uint *)(lVar13 + 0xcfc);
              }
              *(uint *)(lVar13 + 0xcfc) = uVar12 - 1;
              plVar7 = *(longlong **)(lVar15 + 0x10 + (ulonglong)(uVar12 - 1) * 0x28);
              if (plVar7 != (longlong *)0x0) {
                LOCK();
                plVar1 = plVar7 + 1;
                *(int *)plVar1 = (int)*plVar1 + -1;
                UNLOCK();
                if ((int)*plVar1 == 0) {
                  puStack_70 = &UNK_1450be533;
                  (**(code **)(*plVar7 + 8))(plVar7);
                  LOCK();
                  piVar4 = (int *)((longlong)plVar7 + 0xc);
                  *piVar4 = *piVar4 + -1;
                  UNLOCK();
                  if (*piVar4 == 0) {
                    puStack_70 = &UNK_1450be54c;
                    (**(code **)(*plVar7 + 0x10))(plVar7);
                  }
                }
              }
            }
          }
        }
        else if ((cVar11 == '\0') && (*(int *)(lVar15 + 0x1c) != 0)) {
          puStack_70 = &UNK_1450be58e;
          cVar11 = JumpTo_1400be6b0_1401ffbb0
                             (*(undefined8 *)(lVar13 + 0x3f0),*(int *)(lVar15 + 0x1c));
          if (cVar11 != '\0') {
            *(undefined1 *)(lVar15 + 0x26) = 1;
          }
        }
        bVar8 = 0 < (longlong)uVar16;
        uVar16 = uVar16 - 1;
      } while (bVar8);
    }
    return;
  }
  if (UNRECOVERED_JUMPTABLE != FUN_1450be640) {
                    /* WARNING: Could not recover jumptable at 0x00014206a9e7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  if ((param_2 == 0) || ((*(ulonglong *)(lVar13 + 8) & 0xfffffffffffffff0) != param_2)) {
    return;
  }
  puStack_60 = &UNK_1450be678;
  cVar11 = FUN_145227d70(lVar13 + 0x58);
  if (cVar11 == '\0') {
    auVar23 = ZEXT464(_DAT_14abbef4c);
  }
  else if (*(longlong *)(lVar13 + 0x60) == 0) {
    auVar23 = ZEXT864(0);
  }
  else {
    auVar23 = ZEXT464(*(uint *)(*(longlong *)(lVar13 + 0x60) + 0x1c0));
  }
  puStack_60 = &UNK_1450be6a0;
  lVar15 = FUN_1450bcca0(*(undefined4 *)(param_2 + 0x9c));
  auVar9 = vmaxss_avx(ZEXT416((uint)(*(float *)(lVar15 + 0xa4) - auVar23._0_4_)),ZEXT816(0));
  *(int *)(lVar15 + 0xa4) = auVar9._0_4_;
  if ((*(byte *)(lVar13 + 0x4d8) & 0x10) == 0) {
    puStack_60 = &UNK_1450be6df;
    FUN_1401ffe80(lVar13 + 0x400,auVar23._0_4_ + *(float *)(lVar13 + 0x454));
  }
  lVar17 = lVar15 + 0x4f0;
  puStack_60 = &UNK_1450be6f9;
  cVar11 = FUN_1450bea70(1,*(undefined1 *)(lVar15 + 0x578));
  if (cVar11 == '\0') {
    puStack_60 = &UNK_1450be9a1;
    FUN_1450bf2a0(lVar17,lVar13);
  }
  puStack_60 = &UNK_1450be70d;
  FUN_1401fff10(lVar13 + 0x400,auVar23._0_8_);
  if ((*(byte *)(lVar13 + 0x5b8) & 0x10) == 0) {
    puStack_60 = &UNK_1450be72d;
    FUN_1401ffe80(lVar13 + 0x4e0,auVar23._0_4_ + *(float *)(lVar13 + 0x534));
  }
  puStack_60 = &UNK_1450be73d;
  cVar11 = FUN_1450bea70(1,*(undefined1 *)(lVar15 + 0x578));
  if (cVar11 == '\x01') {
    puStack_60 = &UNK_1450be9b1;
    FUN_1450bf2a0(lVar17,lVar13);
  }
  puStack_60 = &UNK_1450be751;
  FUN_1401fff10(lVar13 + 0x4e0,auVar23._0_8_);
  if ((*(byte *)(lVar13 + 0x698) & 0x10) == 0) {
    puStack_60 = &UNK_1450be771;
    FUN_1401ffe80(lVar13 + 0x5c0,auVar23._0_4_ + *(float *)(lVar13 + 0x614));
  }
  puStack_60 = &UNK_1450be781;
  cVar11 = FUN_1450bea70(1,*(undefined1 *)(lVar15 + 0x578));
  if (cVar11 == '\x02') {
    puStack_60 = &UNK_1450be9c1;
    FUN_1450bf2a0(lVar17,lVar13);
  }
  puStack_60 = &UNK_1450be795;
  FUN_1401fff10(lVar13 + 0x5c0,auVar23._0_8_);
  if ((*(byte *)(lVar13 + 0x778) & 0x10) == 0) {
    puStack_60 = &UNK_1450be7b5;
    FUN_1401ffe80(lVar13 + 0x6a0,auVar23._0_4_ + *(float *)(lVar13 + 0x6f4));
  }
  puStack_60 = &UNK_1450be7c5;
  cVar11 = FUN_1450bea70(1,*(undefined1 *)(lVar15 + 0x578));
  if (cVar11 == '\x03') {
    puStack_60 = &UNK_1450be9d1;
    FUN_1450bf2a0(lVar17,lVar13);
  }
  puStack_60 = &UNK_1450be7d9;
  FUN_1401fff10(lVar13 + 0x6a0,auVar23._0_8_);
  if ((*(byte *)(lVar13 + 0x858) & 0x10) == 0) {
    puStack_60 = &UNK_1450be7f9;
    FUN_1401ffe80(lVar13 + 0x780,auVar23._0_4_ + *(float *)(lVar13 + 0x7d4));
  }
  puStack_60 = &UNK_1450be809;
  cVar11 = FUN_1450bea70(1,*(undefined1 *)(lVar15 + 0x578));
  if (cVar11 == '\x04') {
    puStack_60 = &UNK_1450be9e1;
    FUN_1450bf2a0(lVar17,lVar13);
  }
  puStack_60 = &UNK_1450be81d;
  FUN_1401fff10(lVar13 + 0x780,auVar23._0_8_);
  if ((*(byte *)(lVar13 + 0x938) & 0x10) == 0) {
    puStack_60 = &UNK_1450be83d;
    FUN_1401ffe80(lVar13 + 0x860,auVar23._0_4_ + *(float *)(lVar13 + 0x8b4));
  }
  puStack_60 = &UNK_1450be84d;
  cVar11 = FUN_1450bea70(1,*(undefined1 *)(lVar15 + 0x578));
  if (cVar11 == '\x05') {
    puStack_60 = &UNK_1450be9f1;
    FUN_1450bf2a0(lVar17,lVar13);
  }
  puStack_60 = &UNK_1450be861;
  FUN_1401fff10(lVar13 + 0x860,auVar23._0_8_);
  if ((*(byte *)(lVar13 + 0xa18) & 0x10) == 0) {
    puStack_60 = &UNK_1450be881;
    FUN_1401ffe80(lVar13 + 0x940,auVar23._0_4_ + *(float *)(lVar13 + 0x994));
  }
  puStack_60 = &UNK_1450be891;
  cVar11 = FUN_1450bea70(1,*(undefined1 *)(lVar15 + 0x578));
  if (cVar11 == '\x06') {
    puStack_60 = &UNK_1450bea01;
    FUN_1450bf2a0(lVar17,lVar13);
  }
  puStack_60 = &UNK_1450be8a5;
  FUN_1401fff10(lVar13 + 0x940,auVar23._0_8_);
  if ((*(byte *)(lVar13 + 0xaf8) & 0x10) == 0) {
    puStack_60 = &UNK_1450be8c5;
    FUN_1401ffe80(lVar13 + 0xa20,auVar23._0_4_ + *(float *)(lVar13 + 0xa74));
  }
  puStack_60 = &UNK_1450be8d5;
  cVar11 = FUN_1450bea70(1,*(undefined1 *)(lVar15 + 0x578));
  if (cVar11 == '\a') {
    puStack_60 = &UNK_1450bea11;
    FUN_1450bf2a0(lVar17,lVar13);
  }
  puStack_60 = &UNK_1450be8e9;
  FUN_1401fff10(lVar13 + 0xa20,auVar23._0_8_);
  if ((*(byte *)(lVar13 + 0xbd8) & 0x10) == 0) {
    puStack_60 = &UNK_1450be909;
    FUN_1401ffe80(lVar13 + 0xb00,auVar23._0_4_ + *(float *)(lVar13 + 0xb54));
  }
  puStack_60 = &UNK_1450be919;
  cVar11 = FUN_1450bea70(1,*(undefined1 *)(lVar15 + 0x578));
  if (cVar11 == '\b') {
    puStack_60 = &UNK_1450bea21;
    FUN_1450bf2a0(lVar17,lVar13);
  }
  puStack_60 = &UNK_1450be92d;
  FUN_1401fff10(lVar13 + 0xb00,auVar23._0_8_);
  if ((*(byte *)(lVar13 + 0xcb8) & 0x10) == 0) {
    puStack_60 = &UNK_1450be94d;
    FUN_1401ffe80(lVar13 + 0xbe0,auVar23._0_4_ + *(float *)(lVar13 + 0xc34));
  }
  puStack_60 = &UNK_1450be95d;
  cVar11 = FUN_1450bea70(1,*(undefined1 *)(lVar15 + 0x578));
  uVar14 = auVar23._0_8_;
  if (cVar11 == '\t') {
    puStack_60 = &UNK_1450bea31;
    FUN_1450bf2a0(lVar17,lVar13);
    uVar14 = auVar23._0_8_;
  }
  puStack_60 = &UNK_1450be971;
  FUN_1401fff10(lVar13 + 0xbe0,uVar14);
  puVar2 = (undefined4 *)(lVar13 + 0xcf0);
  if ((lVar13 != -0x3a0) && (uVar12 = *(uint *)(lVar13 + 0xcfc), uVar12 != 0)) {
    auVar23 = ZEXT864(0);
    fVar21 = 0.0;
    uVar16 = 0;
    do {
      lVar15 = *(longlong *)(lVar13 + 0xd00);
      iVar20 = (int)uVar16;
      pfVar5 = (float *)(lVar15 + uVar16 * 0x28);
      if (*(char *)((longlong)pfVar5 + 0x26) == '\0') {
        if (iVar20 == 0) {
          uVar16 = 0;
        }
        else {
          uVar18 = (ulonglong)(iVar20 - 1);
          lVar17 = lVar15 + uVar18 * 0x28;
          cVar11 = FUN_140200670(lVar17,pfVar5);
          if (cVar11 != '\0') {
            fStack_d4 = 0.0;
            bStack_d0 = bStack_d0 & 0xf0;
            uStack_cc = 0;
            uStack_c4 = 0;
            uStack_c0 = uVar18;
            JumpTo_142bca8d0_140200660
                      (&iStack_b8,pfVar5[1],*(undefined4 *)(lVar17 + 0x18),*pfVar5,&fStack_d4);
            FUN_1402006b0(puVar2,*(undefined8 *)(lVar13 + 0x3f0),&iStack_b8);
            pfVar5[6] = *(float *)(lVar17 + 0x18);
            *(undefined1 *)((longlong)pfVar5 + 0x26) = 1;
            uVar12 = *(uint *)(lVar13 + 0xcfc);
            lVar15 = *(longlong *)(lVar13 + 0xd00);
            puVar19 = (undefined8 *)(lVar15 + 0x28 + uVar18 * 0x28);
            puVar3 = (undefined8 *)(lVar15 + (ulonglong)uVar12 * 0x28);
            if (puVar19 != puVar3) {
              do {
                plVar7 = (longlong *)puVar19[-3];
                puVar19[-5] = *puVar19;
                if (plVar7 != (longlong *)0x0) {
                  LOCK();
                  plVar1 = plVar7 + 1;
                  *(int *)plVar1 = (int)*plVar1 + -1;
                  UNLOCK();
                  if ((int)*plVar1 == 0) {
                    (**(code **)(*plVar7 + 8))(plVar7);
                    LOCK();
                    piVar4 = (int *)((longlong)plVar7 + 0xc);
                    *piVar4 = *piVar4 + -1;
                    UNLOCK();
                    if (*piVar4 == 0) {
                      (**(code **)(*plVar7 + 0x10))(plVar7);
                    }
                  }
                }
                puVar19[-4] = puVar19[1];
                puVar19[-3] = puVar19[2];
                *(undefined1 (*) [16])(puVar19 + 1) = auVar23._0_16_;
                puVar19[-2] = puVar19[3];
                *(undefined8 *)((longlong)puVar19 + -9) = *(undefined8 *)((longlong)puVar19 + 0x1f);
                puVar19 = puVar19 + 5;
              } while (puVar19 != puVar3);
              lVar15 = *(longlong *)(lVar13 + 0xd00);
              uVar12 = *(uint *)(lVar13 + 0xcfc);
            }
            iVar20 = (int)uStack_c0;
            *(uint *)(lVar13 + 0xcfc) = uVar12 - 1;
            plVar7 = *(longlong **)(lVar15 + 0x10 + (ulonglong)(uVar12 - 1) * 0x28);
            if (plVar7 != (longlong *)0x0) {
              LOCK();
              plVar1 = plVar7 + 1;
              *(int *)plVar1 = (int)*plVar1 + -1;
              UNLOCK();
              if ((int)*plVar1 == 0) {
                (**(code **)(*plVar7 + 8))(plVar7);
                LOCK();
                piVar4 = (int *)((longlong)plVar7 + 0xc);
                *piVar4 = *piVar4 + -1;
                UNLOCK();
                if (*piVar4 == 0) {
                  (**(code **)(*plVar7 + 0x10))(plVar7,&iStack_d8);
                }
              }
            }
            if (CONCAT44(uStack_b4,iStack_b8) != 0) {
              FUN_144ea36f0(CONCAT44(uStack_b4,iStack_b8),&iStack_d8);
            }
            goto code_r0x0001450beb26;
          }
        }
        FUN_140200710(lVar15,&iStack_d8,uVar16);
        iVar10 = iStack_d8;
        FUN_1403df4b0(&iStack_b8,1);
        if (*(longlong *)(pfVar5 + 2) == 0) {
          fStack_d4 = 0.0;
          bStack_d0 = bStack_d0 & 0xf0;
          uStack_cc = 0;
          uStack_c4 = 0;
          in_stack_ffffffffffffff00 = &fStack_d4;
          JumpTo_142bca800_140200630
                    (&iStack_b8,pfVar5[1],iVar10,iVar10 != iStack_b8,*pfVar5,&fStack_d4);
          pfVar5[7] = fStack_84;
          FUN_140200640(puVar2,&fStack_d4,*(undefined8 *)(lVar13 + 0x3f0),&iStack_b8);
          pfVar5[6] = fStack_d4;
          lVar15 = CONCAT44(uStack_b4,iStack_b8);
        }
        else {
          lVar15 = *(longlong *)(*(longlong *)(pfVar5 + 2) + 0x50);
          if ((lVar15 != 0) && ((*(byte *)(lVar15 + 0x22c) & 8) != 0)) goto code_r0x0001450beb26;
          fStack_d4 = 0.0;
          bStack_d0 = bStack_d0 & 0xf0;
          uStack_cc = 0;
          uStack_c4 = 0;
          in_stack_ffffffffffffff18 = 0;
          in_stack_ffffffffffffff00 =
               (float *)CONCAT44((int)((ulonglong)in_stack_ffffffffffffff00 >> 0x20),1);
          JumpTo_142bca740_140210e70
                    (&iStack_b8,*(undefined8 *)(lVar15 + 8),iVar10,iVar10 != iStack_b8,*pfVar5,
                     in_stack_ffffffffffffff00,&fStack_d4,0xffffffff,0);
          pfVar5[7] = fStack_84;
          FUN_140200640(puVar2,&fStack_d4,*(undefined8 *)(lVar13 + 0x3f0),&iStack_b8);
          pfVar5[6] = fStack_d4;
          lVar15 = CONCAT44(uStack_b4,iStack_b8);
        }
        if (lVar15 != 0) {
          FUN_144ea36f0();
        }
      }
      else if (*(char *)((longlong)pfVar5 + 0x26) == '\x02') {
        fVar6 = pfVar5[6];
        cVar11 = FUN_140006170(fVar6);
        uVar25 = (undefined4)((ulonglong)in_stack_ffffffffffffff00 >> 0x20);
        if (cVar11 != '\0') {
          if (iVar20 != uVar12 - 1) {
            cVar11 = FUN_140200670(pfVar5,lVar15 + (ulonglong)(iVar20 + 1) * 0x28);
            uVar25 = (undefined4)((ulonglong)in_stack_ffffffffffffff00 >> 0x20);
            if (cVar11 != '\0') goto code_r0x0001450beb26;
          }
          fVar22 = *pfVar5;
          in_stack_ffffffffffffff18 = in_stack_ffffffffffffff18 & 0xffffff00;
          in_stack_ffffffffffffff00 = (float *)CONCAT44(uVar25,0xffffffff);
          fStack_d4 = 0.0;
          bStack_d0 = bStack_d0 & 0xf0;
          uStack_cc = 0;
          uStack_c4 = 0;
          JumpTo_140200b10_140200620
                    (&iStack_b8,fVar6,fVar22,fVar21 < fVar22,&fStack_d4,in_stack_ffffffffffffff00,1,
                     1,in_stack_ffffffffffffff18,1);
          if (fVar22 <= fVar21) {
            pfVar5[7] = 0.0;
            FUN_140200650(*puVar2,*(undefined8 *)(lVar13 + 0x3f0));
            uVar12 = *(uint *)(lVar13 + 0xcfc);
            lVar15 = *(longlong *)(lVar13 + 0xd00);
            puVar19 = (undefined8 *)(lVar15 + 0x28 + uVar16 * 0x28);
            puVar3 = (undefined8 *)(lVar15 + (ulonglong)uVar12 * 0x28);
            if (puVar19 != puVar3) {
              do {
                plVar7 = (longlong *)puVar19[-3];
                puVar19[-5] = *puVar19;
                if (plVar7 != (longlong *)0x0) {
                  LOCK();
                  plVar1 = plVar7 + 1;
                  *(int *)plVar1 = (int)*plVar1 + -1;
                  UNLOCK();
                  if ((int)*plVar1 == 0) {
                    (**(code **)(*plVar7 + 8))(plVar7);
                    LOCK();
                    piVar4 = (int *)((longlong)plVar7 + 0xc);
                    *piVar4 = *piVar4 + -1;
                    UNLOCK();
                    if (*piVar4 == 0) {
                      (**(code **)(*plVar7 + 0x10))(plVar7);
                    }
                  }
                }
                puVar19[-4] = puVar19[1];
                puVar19[-3] = puVar19[2];
                *(undefined1 (*) [16])(puVar19 + 1) = auVar23._0_16_;
                puVar19[-2] = puVar19[3];
                *(undefined8 *)((longlong)puVar19 + -9) = *(undefined8 *)((longlong)puVar19 + 0x1f);
                puVar19 = puVar19 + 5;
              } while (puVar19 != puVar3);
              lVar15 = *(longlong *)(lVar13 + 0xd00);
              uVar12 = *(uint *)(lVar13 + 0xcfc);
            }
            iVar20 = iVar20 + -1;
            *(uint *)(lVar13 + 0xcfc) = uVar12 - 1;
            plVar7 = *(longlong **)(lVar15 + 0x10 + (ulonglong)(uVar12 - 1) * 0x28);
            if (plVar7 != (longlong *)0x0) {
              LOCK();
              plVar1 = plVar7 + 1;
              *(int *)plVar1 = (int)*plVar1 + -1;
              UNLOCK();
              if ((int)*plVar1 == 0) {
                (**(code **)(*plVar7 + 8))(plVar7);
                LOCK();
                piVar4 = (int *)((longlong)plVar7 + 0xc);
                *piVar4 = *piVar4 + -1;
                UNLOCK();
                if (*piVar4 == 0) {
                  (**(code **)(*plVar7 + 0x10))(plVar7);
                }
              }
            }
          }
          else {
            pfVar5[7] = fStack_98;
            FUN_140200650(*puVar2,*(undefined8 *)(lVar13 + 0x3f0));
            *(undefined1 *)((longlong)pfVar5 + 0x26) = 3;
          }
        }
      }
code_r0x0001450beb26:
      uVar12 = *(uint *)(lVar13 + 0xcfc);
      uVar16 = (ulonglong)(iVar20 + 1U);
    } while (iVar20 + 1U < uVar12);
  }
  return;
}

