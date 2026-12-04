/* 142f80d40 | Ghidra decompilation */

void FUN_142f80d40(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  ulonglong uVar8;
  longlong lVar9;
  longlong *plVar10;
  undefined8 unaff_RBX;
  longlong lVar11;
  undefined8 unaff_RSI;
  undefined8 unaff_RDI;
  longlong lVar12;
  float fVar13;
  float fVar14;
  undefined1 extraout_var [56];
  undefined1 auVar15 [64];
  undefined8 unaff_XMM6_Qa;
  undefined8 unaff_XMM6_Qb;
  undefined1 auVar16 [64];
  undefined1 auVar17 [64];
  undefined8 unaff_XMM7_Qa;
  undefined8 unaff_XMM7_Qb;
  undefined8 unaff_XMM8_Qa;
  undefined8 unaff_XMM8_Qb;
  undefined8 unaff_XMM9_Qa;
  undefined8 unaff_XMM9_Qb;
  undefined1 auVar18 [64];
  
  uVar1 = *param_1;
  uVar8 = (ulonglong)uVar1 & 0x1ffff;
  if ((((uVar8 == 0x1ffff) ||
       (plVar10 = *(longlong **)((ulonglong)(uVar1 >> 0x11 & 0x1f) * 8 + 0x14abbe7c0),
       plVar10 == (longlong *)0x0)) ||
      (uVar2 = *(uint *)(plVar10[5] + uVar8 * 4), (uVar2 >> 0x11 & 0x3ff) != uVar1 >> 0x16)) ||
     (((uVar2 & *(uint *)(plVar10 + 6)) != *(uint *)(plVar10 + 6) || (*plVar10 == 0)))) {
    return;
  }
  auVar16 = ZEXT1664(SUB6416(ZEXT464(0x3f800000),0));
  lVar9 = FUN_145a4ef00(*plVar10 + (ulonglong)(uint)((int)uVar8 * (int)plVar10[1]),
                        SUB648(ZEXT464(0x3f800000),0));
  if (lVar9 == 0) {
    return;
  }
  iVar3 = *(int *)(lVar9 + 4);
  if (0 < (longlong)iVar3) {
    auVar16 = ZEXT1664(auVar16._0_16_);
    lVar11 = 0;
    do {
      FUN_1438e9f30(*(longlong *)(lVar9 + 8) + lVar11,auVar16._0_8_);
      lVar11 = lVar11 + 0xc0;
    } while ((longlong)iVar3 * 0xc0 != lVar11);
  }
  if (*(int *)(lVar9 + 0x14) != 0) {
    return;
  }
  lVar11 = *(longlong *)(lVar9 + 0x48);
  if ((lVar11 != 0) && (*(int *)(lVar9 + 0x14) != 0)) {
    plVar10 = (longlong *)FUN_144e258f0(lVar11);
    if (plVar10 == (longlong *)0x0) {
      auVar16 = ZEXT864(0);
      auVar18 = ZEXT864(0);
      fVar14 = 0.0;
      auVar17 = ZEXT464(*(uint *)(*(longlong *)(lVar9 + 0x40) + 0x24));
      uVar1 = *(uint *)(lVar9 + 4);
      if ((ulonglong)uVar1 != 0) {
        lVar4 = *(longlong *)(lVar9 + 8);
        lVar12 = 0;
        do {
          lVar5 = *(longlong *)(lVar4 + 0x90 + lVar12);
          if (((*(byte *)(lVar5 + 0x90) & 1) == 0) && (*(char *)(lVar11 + 0x30) == '\x02')) {
            fVar13 = (float)FUN_1410882f0(*(undefined4 *)(lVar5 + 0xc),*(undefined4 *)(lVar5 + 0x28)
                                          ,*(undefined4 *)(lVar4 + 0xa4 + lVar12));
            auVar18 = ZEXT464((uint)(auVar18._0_4_ + fVar13));
          }
          else {
            fVar13 = (float)FUN_1410882f0(*(undefined4 *)(lVar5 + 0xc),*(undefined4 *)(lVar5 + 0x28)
                                          ,*(undefined4 *)(lVar4 + 0xa4 + lVar12));
            fVar14 = fVar14 + fVar13;
          }
          lVar12 = lVar12 + 0xc0;
        } while ((ulonglong)uVar1 * 0xc0 != lVar12);
      }
      auVar15._0_8_ = FUN_1400d4240(auVar17._0_8_);
      auVar15._8_56_ = extraout_var;
      auVar7 = vminss_avx(auVar15._0_16_,auVar18._0_16_);
      auVar6 = vcmpss_avx(auVar18._0_16_,auVar16._0_16_,1);
      auVar16 = ZEXT464((uint)(fVar14 + auVar17._0_4_ + (float)(~auVar6._0_4_ & auVar7._0_4_)));
      lVar11 = FUN_1450bb780(*(undefined4 *)(lVar11 + 0x9c));
      fVar14 = (float)FUN_144dd13d0(*(undefined8 *)(lVar11 + 8));
      if ((auVar16._0_4_ != fVar14) || (NAN(auVar16._0_4_) || NAN(fVar14))) {
        lVar11 = FUN_1450bb780(*(undefined4 *)(*(longlong *)(lVar9 + 0x48) + 0x9c));
        FUN_143be36e0(*(undefined8 *)(lVar11 + 8),auVar16._0_8_);
      }
    }
    else {
      if (plVar10[0x2e] == 0) {
        (**(code **)(*plVar10 + 0x450))
                  (plVar10,0,0,0,0,0,unaff_XMM6_Qa,unaff_XMM6_Qb,unaff_XMM7_Qa,unaff_XMM7_Qb,
                   unaff_XMM8_Qa,unaff_XMM8_Qb,unaff_XMM9_Qa,unaff_XMM9_Qb,unaff_RBX,unaff_RDI,
                   unaff_RSI);
      }
      *(byte *)((longlong)plVar10 + 0x1c) = *(byte *)((longlong)plVar10 + 0x1c) | 0x20;
    }
    *(byte *)(lVar9 + 0x56) = *(byte *)(lVar9 + 0x56) | 1;
  }
  return;
}

