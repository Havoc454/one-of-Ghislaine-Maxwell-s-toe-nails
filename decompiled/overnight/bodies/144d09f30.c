/* 144d09f30 | Ghidra decompilation */

void FUN_144d09f30(undefined8 param_1,undefined8 param_2,longlong param_3,uint *param_4,uint param_5
                  ,longlong param_6)

{
  longlong *plVar1;
  int *piVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lVar6;
  undefined8 uVar7;
  longlong lVar8;
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  longlong *plVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  undefined1 auVar18 [32];
  undefined1 auVar19 [32];
  undefined1 in_ZMM3 [64];
  undefined1 auVar20 [16];
  undefined1 auVar21 [32];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [32];
  undefined1 auVar25 [16];
  char cStack_6a;
  char acStack_69 [41];
  
  lVar6 = *(longlong *)(param_3 + 0x10);
  uVar7 = *(undefined8 *)(*(longlong *)(*(longlong *)(lVar6 + 0x28) + 0x98) + 0x240);
  FUN_141848cd0(lVar6 + 0x40,acStack_69);
  if ((acStack_69[0] != '\0') &&
     (FUN_144d0e4d0(lVar6 + 0x40,&cStack_6a,param_5,param_6,uVar7), cStack_6a == '\x01')) {
    uVar17 = *(ulonglong *)(lVar6 + 0x60);
    uVar16 = (ulonglong)param_5;
    plVar1 = (longlong *)(lVar6 + 0x58);
    FUN_1458d7230(plVar1,*(undefined8 *)(lVar6 + 0x70),uVar17 + uVar16);
    lVar8 = *(longlong *)(lVar6 + 0x58);
    if (uVar17 < uVar17 + uVar16) {
      auVar18._8_8_ = 0x8000000000000000;
      auVar18._0_8_ = 0x8000000000000000;
      auVar18._16_8_ = 0x8000000000000000;
      auVar18._24_8_ = 0x8000000000000000;
      lVar15 = lVar8 + uVar17 * 8;
      auVar9 = vpcmpeqd_avx2(in_ZMM3._0_32_,in_ZMM3._0_32_);
      lVar12 = uVar16 + (uVar16 == 0);
      lVar13 = lVar12 + -1;
      lVar14 = 0;
      auVar19._8_8_ = lVar13;
      auVar19._0_8_ = lVar13;
      auVar19._16_8_ = lVar13;
      auVar19._24_8_ = lVar13;
      auVar10 = vpmovsxbq_avx2(ZEXT416(0x3020100));
      lVar13 = 0;
      do {
        uVar3 = lVar15 + 0x10 + lVar14;
        uVar4 = lVar15 + 0x18 + lVar14;
        uVar17 = lVar15 + lVar14;
        uVar5 = lVar15 + 8 + lVar14;
        lVar14 = lVar14 + 0x20;
        auVar20._8_8_ = 0;
        auVar20._0_8_ = uVar4;
        auVar22._8_8_ = 0;
        auVar22._0_8_ = uVar3;
        auVar20 = vpunpcklqdq_avx(auVar22,auVar20);
        auVar23._8_8_ = 0;
        auVar23._0_8_ = uVar5;
        auVar25._8_8_ = 0;
        auVar25._0_8_ = uVar17;
        auVar22 = vpunpcklqdq_avx(auVar25,auVar23);
        auVar21._0_8_ = -(ulonglong)(SUB168(ZEXT116(1) * auVar22,0) == 0);
        auVar21._8_8_ =
             -(ulonglong)
              (SUB168(ZEXT116(1) * auVar22,8) == SUB648(ZEXT1664((undefined1  [16])0x0),8));
        auVar21._16_8_ = -(ulonglong)(SUB168(ZEXT116(1) * auVar20,0) == 0);
        auVar21._24_8_ = -(ulonglong)(SUB168(ZEXT116(1) * auVar20,8) == 0);
        auVar24._8_8_ = lVar13;
        auVar24._0_8_ = lVar13;
        auVar24._16_8_ = lVar13;
        auVar24._24_8_ = lVar13;
        auVar24 = vpor_avx2(auVar24,auVar10);
        auVar24 = vpcmpgtq_avx2(auVar24 ^ auVar18,auVar19 ^ auVar18);
        auVar24 = vpor_avx2(auVar24,auVar21);
        auVar24 = vpmaskmovq_avx2(auVar24 ^ auVar9,SUB6432(ZEXT1664((undefined1  [16])0x0),0));
        *(undefined1 (*) [32])(uVar4 - 0x18) = auVar24;
        lVar13 = lVar13 + 4;
      } while ((lVar12 + 3U >> 2) * 0x20 != lVar14);
    }
    lVar15 = *(longlong *)(lVar6 + 0x60) - uVar16;
    if (lVar15 != 0) {
      Import_memmove_145f40570(lVar8 + uVar16 * 8,lVar8,lVar15 * 8);
    }
    if (param_5 != 0) {
      if (*plVar1 != 0) {
        Import_memset_145f40580(*plVar1,0,uVar16 * 8);
      }
      plVar11 = (longlong *)(param_6 + 0x10);
      uVar17 = 0;
      do {
        lVar8 = *plVar11;
        lVar15 = *plVar1;
        if (lVar8 != 0) {
          *(int *)(lVar8 + 0x18) = *(int *)(lVar8 + 0x18) + 1;
        }
        lVar13 = *(longlong *)(lVar15 + uVar17 * 8);
        if (lVar13 != 0) {
          piVar2 = (int *)(lVar13 + 0x18);
          *piVar2 = *piVar2 + -1;
          if (*piVar2 == 0) {
            FUN_140d0a190();
          }
        }
        *(longlong *)(lVar15 + uVar17 * 8) = lVar8;
        uVar17 = uVar17 + 1;
        plVar11 = plVar11 + 4;
      } while (uVar16 != uVar17);
    }
  }
  uVar7 = *(undefined8 *)(lVar6 + 0x60);
  if (9 < (*param_4 & 0x1e)) {
    if ((*param_4 >> 9 & 1) == 0) {
      FUN_145282af0();
    }
    else {
      FUN_141a1bbd0(param_4);
    }
  }
  *param_4 = *param_4 & 0xffffffe0 | 3;
  param_4[4] = (uint)uVar7;
  return;
}

