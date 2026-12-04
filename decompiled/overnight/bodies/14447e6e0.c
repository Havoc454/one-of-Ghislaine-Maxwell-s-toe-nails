/* 14447e6e0 | Ghidra decompilation */

void FUN_14447e6e0(undefined8 *param_1,longlong param_2)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined1 (*pauVar7) [16];
  undefined1 auVar8 [16];
  ulonglong uVar9;
  undefined8 uVar10;
  int iVar11;
  ulonglong uVar12;
  uint uVar14;
  uint uVar13;
  float fVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined8 uStack_28;
  undefined8 uStack_20;
  
  puVar6 = (undefined8 *)param_1[2];
  pauVar7 = (undefined1 (*) [16])param_1[1];
  uVar2 = *(uint *)(param_2 + 0x88);
  if ((0 < (int)uVar2) && (1 < *(int *)(param_2 + 100))) {
    uVar12 = 1;
    if (1 < uVar2) {
      auVar20._8_4_ = 0x3f800000;
      auVar20._0_8_ = 0x3f8000003f800000;
      auVar20._12_4_ = 0x3f800000;
      puVar4 = *(uint **)(param_2 + 0x80);
      auVar19 = vminss_avx(SUB6416(ZEXT464(0x3f800000),0),ZEXT416(*(uint *)*param_1));
      auVar8 = vcmpss_avx(ZEXT416(*(uint *)*param_1),ZEXT816(0),1);
      auVar8 = vblendvps_avx(ZEXT416((uint)(1.0 - auVar19._0_4_)),auVar20,auVar8);
      uVar12 = 1;
      do {
        uVar3 = puVar4[uVar12];
        uVar14 = (uint)(longlong)(auVar8._0_4_ * (float)*puVar4);
        uVar13 = uVar14 - uVar3;
        if (uVar3 <= uVar14 && uVar13 != 0) {
          if (puVar4[(longlong)(int)uVar12 + -1] - uVar3 == 0) {
            auVar17._8_8_ = 0;
            auVar17._0_8_ = *(ulonglong *)(*(longlong *)(param_2 + 0x78) + 4 + uVar12 * 0xc);
            auVar19 = ZEXT416(*(uint *)(*(longlong *)(param_2 + 0x78) + uVar12 * 0xc));
            auVar8 = vmovlhps_avx(auVar19,auVar17);
            auVar8 = vshufps_avx(auVar8,auVar17,0xd8);
            auVar8 = vinsertps_avx(auVar8,auVar19,0x30);
            *pauVar7 = auVar8;
            uVar10 = *(undefined8 *)(param_2 + 0x78);
            iVar11 = *(int *)(param_2 + 0x88);
          }
          else {
            uVar9 = (longlong)(int)uVar12 - 1;
            lVar5 = *(longlong *)(param_2 + 0x78);
            fVar15 = (float)uVar13 / (float)(puVar4[(longlong)(int)uVar12 + -1] - uVar3);
            auVar19._8_8_ = 0;
            auVar19._0_8_ = *(ulonglong *)(lVar5 + 4 + uVar9 * 0xc);
            auVar20 = ZEXT416(*(uint *)(lVar5 + uVar9 * 0xc));
            auVar8 = vmovlhps_avx(auVar20,auVar19);
            auVar8 = vshufps_avx(auVar8,auVar19,0xd8);
            lVar1 = uVar12 * 0xc;
            auVar8 = vinsertps_avx(auVar8,auVar20,0x30);
            auVar21._8_8_ = 0;
            auVar21._0_8_ = *(ulonglong *)(lVar5 + 4 + uVar12 * 0xc);
            uVar12 = uVar9 & 0xffffffff;
            auVar20 = ZEXT416(*(uint *)(lVar5 + lVar1));
            auVar19 = vmovlhps_avx(auVar20,auVar21);
            auVar19 = vshufps_avx(auVar19,auVar21,0xd8);
            auVar19 = vinsertps_avx(auVar19,auVar20,0x30);
            auVar8 = vsubps_avx(auVar8,auVar19);
            auVar18._0_4_ = auVar8._0_4_ * fVar15 + auVar19._0_4_;
            auVar18._4_4_ = auVar8._4_4_ * fVar15 + auVar19._4_4_;
            auVar18._8_4_ = auVar8._8_4_ * fVar15 + auVar19._8_4_;
            auVar18._12_4_ = auVar8._12_4_ * fVar15 + auVar19._12_4_;
            *pauVar7 = auVar18;
            uVar10 = *(undefined8 *)(param_2 + 0x78);
            iVar11 = *(int *)(param_2 + 0x88);
          }
          goto code_r0x000142950a96;
        }
        uVar12 = uVar12 + 1;
      } while (uVar2 != uVar12);
      uVar12 = (ulonglong)uVar2;
    }
    auVar16._8_8_ = 0;
    auVar16._0_8_ = *(ulonglong *)(*(longlong *)(param_2 + 0x78) + -8 + uVar12 * 0xc);
    auVar19 = ZEXT416(*(uint *)(*(longlong *)(param_2 + 0x78) + -0xc + uVar12 * 0xc));
    auVar8 = vmovlhps_avx(auVar19,auVar16);
    auVar8 = vshufps_avx(auVar8,auVar16,0xd8);
    auVar8 = vinsertps_avx(auVar8,auVar19,0x30);
    *pauVar7 = auVar8;
    iVar11 = *(int *)(param_2 + 0x88);
    uVar10 = *(undefined8 *)(param_2 + 0x78);
    uVar12 = (ulonglong)(iVar11 - 1);
code_r0x000142950a96:
    FUN_140e4fdc0(uVar10,iVar11,&uStack_28,uVar12);
    *puVar6 = uStack_28;
    puVar6[1] = uStack_20;
  }
  return;
}

